/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 05/12/2026
Objetivo    : Construir uma Árvore Binária de Busca e exibir os percursos em pré-ordem, em-ordem e pós-ordem
Dificuldade : ajustar a formatação da saída
Uso de IA   : Pedi orientação por meio de perguntas e dicas para encontrar meus erros e entender a lógica sem receber a resposta pronta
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

void pre_ordem(No* raiz) {
   if(raiz != NULL) {
        printf(" %d", raiz->valor);
        pre_ordem(raiz->esq);
        pre_ordem(raiz->dir);
   }
}


void em_ordem(No* raiz) {
   if(raiz != NULL) {
        em_ordem(raiz->esq);
        printf(" %d", raiz->valor);
        em_ordem(raiz->dir);
   }
}


void pos_ordem(No* raiz) {
   if(raiz != NULL) {
        pos_ordem(raiz->esq);
        pos_ordem(raiz->dir);
        printf(" %d", raiz->valor);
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
        printf("Pre.:");
        pre_ordem(raiz);
        printf("\n");
        printf("In..:");
        em_ordem(raiz);
        printf("\n");
        printf("Post:");
        pos_ordem(raiz);
        printf("\n\n");
    }

    return 0;
}
