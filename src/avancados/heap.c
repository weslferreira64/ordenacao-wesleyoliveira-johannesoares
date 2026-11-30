#include "../algoritmos.h"

static void peneirar(int v[], int n, int i, Metricas *m){
    while (1) {
        int filho = 2 * i + 1;
        if (filho>= n) break;

        if (filho + 1 < n) {
            m->comparacoes++;
            if (v[filho + 1] > v[filho]) filho ++;
        }
    m->comparacoes++;
    if (v[filho] <= v[i]) break;

    int tmp = v[i];
    v[i] = v[filho];
    v[filho] = tmp;
    m->trocas++;

    i = filho;
    }
}

void heapSort(int v[], int n, Metricas *m) {
    for (int i = n / 2 - 1; i >= 0; i--)
       peneirar(v, n, i, m);
    for (int fim = n - 1; fim > 0; fim--) {
        int tmp = v[0];
        v[0] = v[fim];
        v[fim] = tmp;
        m->trocas ++;

        peneirar(v, fim, 0, m);
    }
}
