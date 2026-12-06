/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 05/12/2026
Objetivo    : Implementar uma Árvore Binária de Busca com caracteres, realizando inserção, busca e os percursos infixo, prefixo e posfixo
Dificuldade : Ajustar o retorno recursivo na função de busca, 
Uso de IA   : Pedi orientação por meio de perguntas e dicas passo a passo para entender a lógica e corrigir meus erros sem receber a resposta pronta
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
   char valor;
   struct No* esq;
   struct No* dir;
}No;

int primeiro;

No* criar_valor(char novo_valor) {
   No* novo = (No*) malloc(sizeof(No));
   novo->valor = novo_valor;
   novo->esq = NULL;
   novo->dir = NULL;
   return novo;
}


No* inserir_valor(No* raiz, char x) {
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

int buscar(No* raiz, char x) {
    if(raiz == NULL) {
        return 0;
    }
    if( raiz->valor == x) {
        return 1;
    }
    if(x < raiz->valor) {
        return buscar(raiz->esq, x);
    }
    else {
        return buscar(raiz->dir, x);
    }
}

void pre_ordem(No* raiz) {
   if(raiz != NULL) {
        if(primeiro == 1) {
            printf("%c", raiz->valor);
            primeiro = 0;
        }
        else {
            printf(" %c", raiz->valor);
        }
        pre_ordem(raiz->esq);
        pre_ordem(raiz->dir);
   }
}


void em_ordem(No* raiz) {
   if(raiz != NULL) {
        em_ordem(raiz->esq);
        if(primeiro == 1) {
            printf("%c", raiz->valor);
            primeiro = 0;
        }
        else {
            printf(" %c", raiz->valor);
        }
        em_ordem(raiz->dir);
   }
}


void pos_ordem(No* raiz) {
   if(raiz != NULL) {
        pos_ordem(raiz->esq);
        pos_ordem(raiz->dir);
        if(primeiro == 1) {
            printf("%c", raiz->valor);
            primeiro = 0;
        }
        else {
            printf(" %c", raiz->valor);
        }
   }
}


int main() {

    No* raiz = NULL;
    char cmd[20];
    char letra;

    while (scanf("%s", cmd) != EOF) {

        if (strcmp(cmd, "I") == 0) {
            scanf(" %c", &letra); 
            raiz = inserir_valor(raiz, letra);
        } else if (strcmp(cmd, "P") == 0) {
            scanf(" %c", &letra);
            if(buscar(raiz, letra) == 1) {
                printf("%c existe\n", letra);
            }
            else {
                printf("%c nao existe\n", letra);
            }
        } else if (strcmp(cmd, "INFIXA") == 0) {
            primeiro = 1;
            em_ordem(raiz);
            printf("\n");
        } else if (strcmp(cmd, "PREFIXA") == 0) {
            primeiro = 1;
            pre_ordem(raiz);
            printf("\n");
        } else if (strcmp(cmd, "POSFIXA") == 0) {
            primeiro = 1;
            pos_ordem(raiz);
            printf("\n");
        }
        
    }

    return 0;
}
