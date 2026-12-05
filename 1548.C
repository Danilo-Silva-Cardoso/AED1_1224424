/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Danilo da Silva Cardoso
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1548
Data        : 05/12/2026
Objetivo    : Contar quantos alunos mantiveram a mesma posição na fila após a ordenação decrescente das notas
Dificuldade : Passar os argumentos corretos no qsort
Uso de IA   : Pedi orientação por meio de perguntas para identificar onde estava errando e entender a lógica, sem receber a resposta pronta
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int comp_decrescente(const void *a, const void *b) {
    int valor_a = *(const int *)a;
    int valor_b = *(const int *)b;

    if (valor_a > valor_b) {
        return -1;
    }

    if (valor_a < valor_b) return 1;  
    return 0;
}

int main(void) {
    int n;
    scanf("%d", &n);

    while(n--) {
        int m;
        int qtd_mov = 0;
        scanf("%d", &m);
        int v[m];
        int aux[m];
        for(int i = 0; i < m; i++) {
            scanf("%d", &v[i]);
            aux[i] = v[i]; 
        }

        qsort(v, m, sizeof(int), comp_decrescente);

        for(int i = 0; i < m; i++) {
            if(aux[i] == v[i]) {
                qtd_mov++;
            }
        }

        printf("%d\n", qtd_mov);
    }

    return 0;
}
