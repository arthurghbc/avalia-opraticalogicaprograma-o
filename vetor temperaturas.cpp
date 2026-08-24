#include <stdio.h>
#include <stdlib.h>
int main() {
    float temperaturas[10];
    float soma = 0, media, maior, menor;
    int i;

    printf("Digite 10 temperaturas:\n");
    for (i = 0; i < 10; i++) {
        printf("Temperatura %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i]; 
    }

    maior = temperaturas[0];
    menor = temperaturas[0];

    for (i = 1; i < 10; i++) {
        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
        }
        if (temperaturas[i] < menor) {
            menor = temperaturas[i];
        }
    }

    printf("\nTemperaturas digitadas:\n");
    for (i = 0; i < 10; i++) {
        printf("%.2f °C  ", temperaturas[i]);
    }
    printf("\n");
    printf("\nMaior temperatura: %.2f °C\n", maior);
    printf("Menor temperatura: %.2f °C\n", menor);
    media = soma / 10;
    printf("Media das temperaturas: %.2f °C\n", media);
}
