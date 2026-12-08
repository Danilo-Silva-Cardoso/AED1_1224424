/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 07/12/2026
Objetivo    : Implementar uma Árvore Binária de Busca com inteiros, realizando inserção, remoção, busca e os percursos infixo, prefixo e posfixo
Dificuldade : Implementar a remoção substituindo pelo maior elemento da subárvore esquerda
Uso de IA   : Adaptação da lógica de remoção de nós na ABP
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    int valor;
    struct No* esq;
    struct No* dir;
} No;

int primeiro;

No* criar_valor(int novo_valor) {
    No* novo = (No*) malloc(sizeof(No));
    novo->valor = novo_valor;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

No* inserir_valor(No* raiz, int x) {
    if (raiz == NULL) {
        return criar_valor(x);
    }

    if (x < raiz->valor) {
        raiz->esq = inserir_valor(raiz->esq, x);
    } else if (x > raiz->valor) {
        raiz->dir = inserir_valor(raiz->dir, x);
    }
    return raiz;
}

No* maior_esquerda(No* raiz) {
    while (raiz->dir != NULL) {
        raiz = raiz->dir;
    }
    return raiz;
}

No* remover_valor(No* raiz, int x) {
    if (raiz == NULL) {
        return NULL;
    }

    if (x < raiz->valor) {
        raiz->esq = remover_valor(raiz->esq, x);
    } else if (x > raiz->valor) {
        raiz->dir = remover_valor(raiz->dir, x);
    } else {
        if (raiz->esq == NULL && raiz->dir == NULL) {
            free(raiz);
            return NULL;
        }
        if (raiz->esq == NULL) {
            No* temp = raiz->dir;
            free(raiz);
            return temp;
        }
        if (raiz->dir == NULL) {
            No* temp = raiz->esq;
            free(raiz);
            return temp;
        }
        No* temp = maior_esquerda(raiz->esq);
        raiz->valor = temp->valor;
        raiz->esq = remover_valor(raiz->esq, temp->valor);
    }

    return raiz;
}

int buscar(No* raiz, int x) {
    if (raiz == NULL) {
        return 0;
    }
    if (raiz->valor == x) {
        return 1;
    }
    if (x < raiz->valor) {
        return buscar(raiz->esq, x);
    } else {
        return buscar(raiz->dir, x);
    }
}

void pre_ordem(No* raiz) {
    if (raiz != NULL) {
        if (primeiro == 1) {
            printf("%d", raiz->valor);
            primeiro = 0;
        } else {
            printf(" %d", raiz->valor);
        }
        pre_ordem(raiz->esq);
        pre_ordem(raiz->dir);
    }
}

void em_ordem(No* raiz) {
    if (raiz != NULL) {
        em_ordem(raiz->esq);
        if (primeiro == 1) {
            printf("%d", raiz->valor);
            primeiro = 0;
        } else {
            printf(" %d", raiz->valor);
        }
        em_ordem(raiz->dir);
    }
}

void pos_ordem(No* raiz) {
    if (raiz != NULL) {
        pos_ordem(raiz->esq);
        pos_ordem(raiz->dir);
        if (primeiro == 1) {
            printf("%d", raiz->valor);
            primeiro = 0;
        } else {
            printf(" %d", raiz->valor);
        }
    }
}

void liberar_arvore(No* raiz) {
    if (raiz != NULL) {
        liberar_arvore(raiz->esq);
        liberar_arvore(raiz->dir);
        free(raiz);
    }
}

int main() {
    No* raiz = NULL;
    char cmd[20];
    int numero;

    while (scanf("%s", cmd) != EOF) {
        if (strcmp(cmd, "I") == 0) {
            scanf("%d", &numero);
            raiz = inserir_valor(raiz, numero);
        } else if (strcmp(cmd, "R") == 0) {
            scanf("%d", &numero);
            raiz = remover_valor(raiz, numero);
        } else if (strcmp(cmd, "P") == 0) {
            scanf("%d", &numero);
            if (buscar(raiz, numero) == 1) {
                printf("%d existe\n", numero);
            } else {
                printf("%d nao existe\n", numero);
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

    liberar_arvore(raiz);
    return 0;
}
