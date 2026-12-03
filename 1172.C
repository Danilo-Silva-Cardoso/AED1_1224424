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
