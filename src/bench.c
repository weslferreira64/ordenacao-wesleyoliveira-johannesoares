
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "algoritmos.h"

typedef void (*SortFn)(int[], int, Metricas *);

typedef struct {
    const char *nome;
    SortFn fn;
    int avancado;
} Algoritmo;

static void geraEntrada(int v[], int n, const char *tipo) {
    if (strcmp(tipo, "crescente") == 0) {
        for (int i = 0; i < n; i++) {
            v[i] = i;
        }
    }
    else if (strcmp(tipo, "decrescente") == 0) {
        for (int i = 0; i < n; i++) {
            v[i] = n - 1 - i;
        }
    }
    else if (strcmp(tipo, "aleatorio") == 0) {
        for (int i = 0; i < n; i++) {
            v[i] = rand() % (n * 10);
        }
    }
}

int main(void) {
    const Algoritmo algs[] = {
        {"bubble", bubbleSort, 0},
        {"selection", selectionSort, 0},
        {"insertion", insertionSort, 0},
        {"merge", mergeSort, 1},
        {"quick", quickSort, 1},
        {"heap", heapSort, 1}
    };

    const char *tipos[] = {
        "aleatorio",
        "crescente",
        "decrescente"
    };

    const int tamanhos[] = {
        1000, 5000, 10000, 50000, 500000
    };

    const int REPS = 5;

    srand(42);

    printf("algoritmo,tipo,n,tempo_ms,comparacoes,trocas\n");

    for (int t = 0; t < 3; t++) {
        for (int s = 0; s < 5; s++) {

            int n = tamanhos[s];

            int *original = malloc(n * sizeof(int));

            if (original == NULL) {
                fprintf(stderr, "Erro ao alocar memória.\n");
                return 1;
            }

            geraEntrada(original, n, tipos[t]);

            for (int a = 0; a < 6; a++) {

                /* Pular n = 500000 nos algoritmos básicos */
                if (algs[a].avancado == 0 && n == 500000) {
                    continue;
                }

                int *v = malloc(n * sizeof(int));

                if (v == NULL) {
                    fprintf(stderr, "Erro ao alocar memória.\n");
                    free(original);
                    return 1;
                }

                double tempoTotal = 0.0;
                Metricas m = {0, 0};

                for (int r = 0; r < REPS; r++) {
                    memcpy(v, original, n * sizeof(int));

                    m.comparacoes = 0;
                    m.trocas = 0;

                    clock_t inicio = clock();
                    algs[a].fn(v, n, &m);
                    clock_t fim = clock();

                    double tempo =
                        ((double)(fim - inicio) / CLOCKS_PER_SEC) * 1000.0;

                    tempoTotal += tempo;
                }

                double tempoMedio = tempoTotal / REPS;

                printf("%s,%s,%d,%.6f,%lu,%lu\n",
                       algs[a].nome,
                       tipos[t],
                       n,
                       tempoMedio,
                       m.comparacoes,
                       m.trocas);

                free(v);
            }

            free(original);
        }
    }

    return 0;
}
