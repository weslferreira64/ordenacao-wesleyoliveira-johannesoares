#include <stdio.h>
#include <stdlib.h>
#include "../algoritmos.h"

static void intercala(int v[], int aux[], int esq, int meio, int dir, Metricas *m) {
        int i = esq, j = meio + 1, k = esq;

    while (i <= meio && j <= dir) {
        m->comparacoes++;
        if (v[i] <= v[j])           
            aux[k++] = v[i++];
        else
            aux[k++] = v[j++];
    }
    while (i <= meio) aux[k++] = v[i++];   /* sobrou algo na esquerda */
    while (j <= dir)  aux[k++] = v[j++];   /* sobrou algo na direita */

    for (k = esq; k <= dir; k++) {
        v[k] = aux[k];
        m->trocas++;
    }
}

static void ordena(int v[], int aux[], int esq, int dir, Metricas *m) {
    if (esq >= dir)
        return;
    int meio = esq + (dir - esq) / 2;
    ordena(v, aux, esq, meio, m);
    ordena(v, aux, meio + 1, dir, m);
    intercala(v, aux, esq, meio, dir, m);
}

void mergeSort(int v[], int n, Metricas *m) {
    if (n < 2)                      /* nada a ordenar (e evita malloc(0)) */
        return;

    int *aux = malloc((size_t)n * sizeof(int));
    if (aux == NULL) {
        fprintf(stderr, "mergeSort: falta de memória\n");
        return;
    }
    ordena(v, aux, 0, n - 1, m);
    free(aux);
}