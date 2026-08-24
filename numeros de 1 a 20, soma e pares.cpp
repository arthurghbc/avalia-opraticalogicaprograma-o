#include <stdio.h>
#include <stdlib.h>

int main(){
    int i;
    int soma = 0; 
    for (i = 1; i <= 20; i++ ){
		soma = soma + i;
        if (i % 2 == 0 ){
            printf("%d\n", i);
        }
    }
    printf("A soma de 1 a 20 e: %d\n", soma);
}
