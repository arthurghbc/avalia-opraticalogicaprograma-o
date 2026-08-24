#include <stdio.h>
#include <stdlib.h>

int main() {
    char estacionamento[5][6] = {
        {'L', 'L', 'L', 'L', 'L', 'L'},
        {'L', 'L', 'L', 'L', 'L', 'L'},
        {'L', 'L', 'L', 'L', 'L', 'L'},
        {'L', 'L', 'L', 'L', 'L', 'L'},
        {'L', 'L', 'L', 'L', 'L', 'L'}
    };
    
    int fila, vaga, i;
    int livres = 30, ocupadas = 0;
    
    printf("Estacionamento Inicial:\n");
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 6; j++) {
            printf("%c ", estacionamento[i][j]);
        }
        printf("\n");
    }
    
    for (i = 0; i < 5; i++) {
        printf("\nDigite a fila onde deseja estacionar (0 a 4): ");
        scanf("%d", &fila);
        printf("Digite o numero de sua vaga (0 a 5): ");
        scanf("%d", &vaga);
        
        if(fila >= 0 && fila < 5 && vaga >= 0 && vaga < 6) {
            if(estacionamento[fila][vaga] == 'O') {
                printf("Esta vaga esta ocupada! Escolher outra vaga\n");
                i--; 
            } else {
                estacionamento[fila][vaga] = 'O';
                livres--;
                ocupadas++;
                
                printf("\nMapa atualizado:\n");
                for(int r = 0; r < 5; r++) {
                    for(int c = 0; c < 6; c++) {
                        printf("%c ", estacionamento[r][c]);
                    }
                    printf("\n");
                }
            }
        } else {
            printf("Fila ou vaga invalidos! Tente novamente.\n");
            i--; 
        }
    }
    
    printf("\n--- RESULTADO FINAL ---\n");
    printf("Mapa final do estacionamento:\n");
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 6; j++) {
            printf("%c ", estacionamento[i][j]);
        }
        printf("\n");
    }
    
    printf("\nQuantidade de vagas livres: %d\n", livres);
    printf("Quantidade de vagas ocupadas: %d\n", ocupadas);
    
    return 0;
}
