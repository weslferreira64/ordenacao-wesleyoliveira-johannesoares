#include "../algoritmos.h"

static void troca(int v[], int a, int b, Metricas *m) {
    if (a == b)
        return;
    int aux = v[a];
    v[a] = v[b];
    v[b] = aux;
    m->trocas++;
}

static int particiona(int v[], int baixo, int alto, Metricas *m) {
    int meio = baixo + (alto - baixo) / 2;
    troca(v, meio, alto, m);
    int pivo = v[alto];

    int i = baixo;                      /* v[baixo..i-1] só tem valores < pivô */
    for (int j = baixo; j < alto; j++) {
        m->comparacoes++;               /* compara um valor do vetor com o pivô */
        if (v[j] < pivo) {
            troca(v, i, j, m);
            i++;
        }
    }
    troca(v, i, alto, m);               /* pivô na posição final */
    return i;
}

static void ordena(int v[], int baixo, int alto, Metricas *m) {
    if (baixo >= alto)
        return;
    int p = particiona(v, baixo, alto, m);
    ordena(v, baixo, p - 1, m);
    ordena(v, p + 1, alto, m);
}

void quickSort(int v[], int n, Metricas *m) {
    if (n < 2)
        return;
    ordena(v, 0, n - 1, m);
}