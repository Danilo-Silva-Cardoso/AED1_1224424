/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 05/12/2026
Objetivo    : Ordenar os mármores e encontrar a primeira posição de cada número consultado usando busca binária
Dificuldade : Implementar a busca binária retornando a primeira ocorrência em caso de números repetidos e configurar o qsort
Uso de IA   : Perguntei onde estava errando e fui pedindo dicas através de perguntas, sem que ela me desse a resposta pronta
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

#define MAX_N 10005

int compara(const void *a, const void *b) {
    int va = *(const int *)a;
    int vb = *(const int *)b;
    return (va > vb) - (va < vb);
}

int buscabinaria(int x, int n, int v[]) {
    int e, m, d;

    e = -1;
    d = n;

    while (e < d - 1) {
        m = (e + d) / 2;

        if (v[m] < x) e = m;
        else d = m;
    }
    return d;
}

int main() {
    int N, Q;
    int caso = 1;
    int marmores[MAX_N];

    while (scanf("%d %d", &N, &Q) == 2 && (N != 0 || Q != 0)) {
        for (int i = 0; i < N; i++) {
            scanf("%d", &marmores[i]);
        }

        qsort(marmores, (size_t)N, sizeof(int), compara);

        printf("CASE# %d:\n", caso++);

        for (int i = 0; i < Q; i++) {
            int consulta;
            scanf("%d", &consulta);

            int pos = buscabinaria(consulta, N, marmores);

            if (pos < N && marmores[pos] == consulta) {
                printf("%d found at %d\n", consulta, pos + 1);
            } else {
                printf("%d not found\n", consulta);
            }
        }
    }

    return 0;
}
