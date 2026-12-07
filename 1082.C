/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 06/12/2026
Objetivo    : Encontrar e imprimir todos os componentes conexos de um grafo em ordem alfabética usando DFS
Dificuldade : uso do vetor auxiliar para ordenação
Uso de IA   : Pedi para a IA me guiar através de perguntas e dicas sem me dar a resposta pronta, ajudando a identificar e corrigir meus erros
-------------------------------------------------------------------------- */

#include <stdio.h>

#define V 26

void dfs(int grafo[V][V], int comp[V], int v1, int v, int visitado[]) {
    visitado[v] = 1;
    comp[v] = 1;

    for (int i = 0; i < v1; i++) {
        grafo[i][v] = grafo[v][i];

        if (grafo[v][i] == 1 && !visitado[i]) {
            dfs(grafo, comp, v1, i, visitado);
        }
    }
}

int main() {
    int t;
    scanf("%d", &t);

    for (int caso = 1; caso <= t; caso++) {
        printf("Case #%d:\n", caso);

        int visitado[V] = {0};
        int v1, a;
        int cont = 0;
        scanf("%d %d", &v1, &a);

        char u, v;
        int grafo[V][V] = {0};

        for (int i = 0; i < a; i++) {
            scanf(" %c %c", &u, &v);
            u = u - 'a';
            v = v - 'a';
            grafo[u][v] = 1;
            grafo[v][u] = 1;
        }

        for (int i = 0; i < v1; i++) {
            if (!visitado[i]) {
                cont++;
                int comp[V] = {0};
                dfs(grafo, comp, v1, i, visitado);

                for (int j = 0; j < v1; j++) {
                    if (comp[j] == 1) {
                        printf("%c,", j + 'a');
                    }
                }
                printf("\n");
            }
        }

        printf("%d connected components\n\n", cont);
    }

    return 0;
}
