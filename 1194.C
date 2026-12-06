/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 05/12/2026
Objetivo    : Reconstruir uma árvore binária a partir dos percursos prefixo e infixo para múltiplos casos de teste e exibir o percurso posfixo
Dificuldade :ajustar a leitura para múltiplos casos de teste (C e N)
Uso de IA   : Pedi orientação por meio de perguntas e dicas passo a passo para adaptar a lógica e corrigir meus erros sem receber a resposta pronta
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct No {
   char valor;
   struct No* esq;
   struct No* dir;
}No;

int pre_idx = 0;

No* construir(char pre[], char in[], int inicio, int fim) {

    if( inicio > fim) {
        return NULL;
    }
    char letra = pre[pre_idx++];

    No* novo = (No*) malloc(sizeof(No));
    novo->valor = letra;
    novo->esq = NULL;
    novo->dir = NULL;
    int pos;

    for(int i = inicio; i <= fim; i++) {
        if(in[i] == letra) {
            pos = i;
            break;
        }
    }
    novo->esq = construir(pre, in, inicio, pos - 1);
    
    novo->dir = construir(pre, in, pos + 1, fim);

    return novo;
}

void pos_ordem(No* raiz) {
   if(raiz != NULL) {
        pos_ordem(raiz->esq);
        pos_ordem(raiz->dir);
        printf("%c", raiz->valor);
   }
}


int main() {
    char pre[60], in[60];
    No* raiz;
    int c;
    scanf("%d", &c);

    for(int i = 0; i < c; i++) {
        int n;
        scanf("%d %s %s", &n, pre, in);
        pre_idx = 0;
        raiz = construir(pre, in , 0 , n -1);
        pos_ordem(raiz);
        printf("\n");
    }


    return 0;
}
