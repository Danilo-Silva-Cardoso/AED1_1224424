/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo Da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 02/12/2026
Objetivo    : Ler 10 valores inteiros e substituir os nulos e negativos por 1 usando ponteiros
Dificuldade : Manipular o vetor e os índices utilizando apenas aritmética de ponteiros (sem colchetes)
Uso de IA   : alocar memória sem colchete
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
 
int main() {
    int lim = 10;
    int* v = (int *) malloc(lim * sizeof(int));
    
    for(int i=0; i < lim ; i++) {
        scanf("%d", v + i);
        if(*(v + i) > 0) {
            printf("X[%d] = %d\n",i , *(v + i));
        }
        else {
            printf("X[%d] = 1\n", i);
        }
    }
    
 
    return 0;
}
