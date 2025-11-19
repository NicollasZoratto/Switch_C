#include <stdio.h>

int main() {
    int opcao;
    float frete;
    
    printf("=== CALCULADORA DE FRETE ===\n");
    printf("1 - Sul\n");
    printf("2 - Sudeste\n");
    printf("3 - Centro-Oeste\n");
    printf("4 - Nordeste\n");
    printf("5 - Norte\n");
    
    printf("\nEscolha a regiao (1-5): ");
    scanf("%d", &opcao);
    
    switch(opcao) {
        case 1:
            frete = 5.00;
            printf("Regiao: Sul\n");
            break;
        case 2:
            frete = 5.00;
            printf("Regiao: Sudeste\n");
            break;
        case 3:
            frete = 7.50;
            printf("Regiao: Centro-Oeste\n");
            break;
        case 4:
            frete = 12.50;
            printf("Regiao: Nordeste\n");
            break;
        case 5:
            frete = 15.00;
            printf("Regiao: Norte\n");
            break;
        default:
            printf("Opcao invalida!\n");
            return 1;
    }
    
    printf("Custo do frete: R$ %.2f\n", frete);
    
    return 0;

}