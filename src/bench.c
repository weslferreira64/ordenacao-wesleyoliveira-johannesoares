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

    const char *tipos[] = {"aleatorio", "crescente", "decrescente"};
    const int tamanhos[] = {1000, 5000, 10000, 50000, 500000};
    const int REPS = 5;
    printf("algoritmo,tipo,n,tempo_ms,comparacoes,trocas\n");

    return 0;
}