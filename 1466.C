/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 05/12/2026
Objetivo    : Inserir elementos em uma Árvore Binária de Busca e exibir o percurso por nível utilizando busca em largura (BFS) com fila
Dificuldade : Adaptar a lógica de BFS de grafos para árvore binária
Uso de IA   : Pedi orientação por meio de perguntas e dicas passo a passo para entender a lógica e corrigir meus erros sem receber a resposta pronta
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>


typedef struct No {
   int valor;
   struct No* esq;
   struct No* dir;
}No;


No* criar_valor(int novo_valor) {
   No* novo = (No*) malloc(sizeof(No));
   novo->valor = novo_valor;
   novo->esq = NULL;
   novo->dir = NULL;
   return novo;
}


No* inserir_valor(No* raiz, int x) {
   if(raiz == NULL) {
       return criar_valor(x);
   }


   if(x < raiz->valor) {
       raiz->esq = inserir_valor(raiz->esq, x);
   }
   else {
       raiz->dir = inserir_valor(raiz->dir, x);
   }
   return raiz;
}

void bfs(No* raiz) {

    if(raiz == NULL) return;

    No* fila[505];

    int inicio = 0, fim = 0;

    fila[fim++] = raiz;

    int primeiro = 1 ;
    
    while (inicio < fim) {

        No* atual = fila[inicio++];

        if(primeiro == 1) {
            printf("%d", atual->valor);
            primeiro = 0;
        }
        else {
            printf(" %d",atual->valor);
        }

        if(atual->esq != NULL) {
            fila[fim++] = atual->esq;
        }
        if(atual->dir != NULL) {
            fila[fim++] = atual->dir;
        }

    }

}

int main() {
    int c;
    scanf("%d", &c);

    for(int j = 0; j < c; j++) {
        int n;
        scanf("%d", &n);
        int v[n];
        No* raiz = NULL;
        for(int i=0; i < n; i++) {
            scanf("%d", &v[i]);
            raiz = inserir_valor(raiz, v[i]);
        }
        printf("Case %d:\n", j + 1);
        bfs(raiz);
        printf("\n\n");
    }

    return 0;
}
