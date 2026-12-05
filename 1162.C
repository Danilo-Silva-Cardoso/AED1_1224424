/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 05/12/2026
Objetivo    : Calcular o número mínimo de trocas adjacentes para ordenar os vagões de um trem utilizando Bubble Sort
Dificuldade : Adaptar o Bubble Sort para contabilizar as trocas
Uso de IA   :  Perguntei onde estava errando e fui pedindo atraves de perguntas sem ela me dar a resposta como me ajudar
-------------------------------------------------------------------------- */

#include <stdio.h>

int bubble_sort(int *arr, int n) {
    if (!arr || n < 2) {
        return 0;
    }

    int swaps = 0;

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }
    }

    return swaps;
}

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        int l;
        scanf("%d", &l);

        int vagoes[50];
        for (int i = 0; i < l; i++) {
            scanf("%d", &vagoes[i]);
        }

        int trocas = bubble_sort(vagoes, l);
        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}
