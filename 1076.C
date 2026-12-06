/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 06/12/2026
Objetivo    : Calcular o número de movimentos para desenhar um labirinto usando DFS
Dificuldade : Na adaptação do código base de DFS
Uso de IA   : Pedi para a IA me guiar através de perguntas e dicas sem me dar a resposta pronta, ajudando a identificar meus erros
-------------------------------------------------------------------------- */

#include <stdio.h>

#define V 50
int cont = 0;

void dfs(int grafo[V][V], int v1  , int v, int visitado[]) {

    visitado[v] = 1;

    for (int i = 0; i < v1; i++) {

        grafo[i][v] = grafo[v][i];

        if (grafo[v][i] == 1 && !visitado[i]) {

            cont+= 2;
            dfs(grafo, v1 , i, visitado);

        }
    }
}

int main() {

    int t;
    scanf("%d", &t);

    while(t--) {

    int visitado[V] = {0};
    int origem;
    scanf("%d", &origem);
    int v1, a;
    scanf("%d %d", &v1, &a);

    int u, v;
    int grafo[V][V] = {0};
    cont = 0;

    for (int i = 0; i < a; i++) {
        scanf("%d %d", &u, &v);
        grafo[u][v] = 1;
        grafo[v][u] = 1;
    }

    dfs(grafo, v1 ,  origem, visitado);

    printf("%d\n", cont);

    }
    

    return 0;
}
