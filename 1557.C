/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 05/12/2026
Objetivo    : Gerar e imprimir uma matriz quadrada de ordem N com potências de 2, alinhada à direita conforme a quantidade de dígitos do maior valor
Dificuldade : no alinhamento dinâmico do printf (%*d)
Uso de IA   : Pedi para a IA me guiar através de perguntas e dicas sem me dar a resposta pronta, para eu identificar os erros e construir a lógica
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        int **m = malloc(n * sizeof(int *));
        for (int i = 0; i < n; i++) {
            m[i] = malloc(n * sizeof(*m[i]));

            if (m[i] == 0) {
                break;
            }
        }
        int maior = 1 << (n-1 + n-1);
        int qtd_dig = 0;
        while( maior > 0) {
            maior = maior / 10;
            qtd_dig++;
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n ; j++) {
                m[i][j] = 1 << (i + j);
                printf("%*d", qtd_dig, m[i][j]);
                if( j < n -1 ) {
                    printf(" ");
                }
            }
            printf("\n");
        }
        printf("\n");

        for (int i = 0; i < n; i++) {
            free(m[i]);
        }
        free(m);
    }

    return 0;
}


