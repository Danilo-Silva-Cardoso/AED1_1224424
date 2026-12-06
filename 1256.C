/* --------------------------------------------------------------------------
Disciplina  : Algoritmos e Estruturas de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1256
Data        : 06/12/2026
Objetivo    : Implementar uma tabela hash usando listas encadeadas para tratar colisões e exibir a distribuição das chaves
Dificuldade : Manipulação de ponteiros com alocação dinâmica (malloc/calloc/free)
Uso de IA   : Utilizada para auxiliar na implementação da resolução em C99 utilizando listas encadeadas com struct e alocação dinâmica
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int chave;
    struct No *prox;
} No;

typedef struct {
    No *inicio;
    No *fim;
} Lista;

void inserir(Lista *lista, int chave) {
    No *novo = (No *)malloc(sizeof(No));
    novo->chave = chave;
    novo->prox = NULL;

    if (lista->inicio == NULL) {
        lista->inicio = novo;
        lista->fim = novo;
    } else {
        lista->fim->prox = novo;
        lista->fim = novo;
    }
}

void liberar_tabela(Lista *tabela, int m) {
    for (int i = 0; i < m; i++) {
        No *atual = tabela[i].inicio;
        while (atual != NULL) {
            No *temp = atual;
            atual = atual->prox;
            free(temp);
        }
    }
    free(tabela);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int t = 0; t < n; t++) {
        int m, c;
        scanf("%d %d", &m, &c);

        Lista *tabela = (Lista *)calloc(m, sizeof(Lista));
        if (tabela == NULL) {
            return EXIT_FAILURE;
        }

        for (int i = 0; i < c; i++) {
            int chave;
            scanf("%d", &chave);
            inserir(&tabela[chave % m], chave);
        }

        if (t > 0) {
            printf("\n");
        }

        for (int i = 0; i < m; i++) {
            printf("%d -> ", i);
            for (No *atual = tabela[i].inicio; atual != NULL; atual = atual->prox) {
                printf("%d -> ", atual->chave);
            }
            printf("\\\n");
        }

        liberar_tabela(tabela, m);
    }

    return 0;
}
