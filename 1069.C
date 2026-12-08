/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 05/12/2026
Objetivo    : Contagem de diamantes (<>) ignorando areia (.)
Dificuldade : Adaptar a estrutura da pilha
Uso de IA   : Perguntei onde estava errando e fui pedindo dicas através de perguntas, sem que ela me desse a resposta pronta
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct pilha {
    char caractere;
    struct pilha *proximo;
} pilha;

pilha* empilhar(pilha *topo, char valor) {
    pilha *novo = (pilha*) malloc(sizeof(pilha));

    if (novo == NULL) {
        return topo;
    }

    novo->caractere = valor;
    novo->proximo = topo;
    return novo;
}

pilha* desempilhar(pilha **topo) {
    if (*topo != NULL) {
        pilha *remover = *topo;
        *topo = remover->proximo;
        return remover;
    }
    return NULL;
}

int main() {
    pilha *topo = NULL;
    pilha *remover = NULL;
    char expressao[1005];
    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    while (getchar() != '\n');

    for (int t = 0; t < n; t++) {
        if (fgets(expressao, sizeof(expressao), stdin) == NULL) {
            break;
        }

        topo = NULL;
        int diamantes = 0;

        for (int i = 0; expressao[i] != '\0'; i++) {
            if (expressao[i] == '<') {
                topo = empilhar(topo, expressao[i]);
            }
            else if (expressao[i] == '>') {
                remover = desempilhar(&topo);
                if (remover != NULL) {
                    diamantes++;
                    free(remover);
                }
            }
        }

        printf("%d\n", diamantes);

        while ((remover = desempilhar(&topo)) != NULL) {
            free(remover);
        }
    }

    return 0;
}
