#include <stdio.h>

int main() {
    int mes;
    
    printf("=== DESCUBRA A ESTACAO DO ANO ===\n");
    printf("Digite o numero do mes (1-12): ");
    scanf("%d", &mes);
    
    switch(mes) {
        case 12:
        case 1:
        case 2:
            printf("Estacao: Verao\n");
            break;
        case 3:
        case 4:
        case 5:
            printf("Estacao: Outono\n");
            break;
        case 6:
        case 7:
        case 8:
            printf("Estacao: Inverno\n");
            break;
        case 9:
        case 10:
        case 11:
            printf("Estacao: Primavera\n");
            break;
        default:
            printf("Mes invalido! Digite um numero entre 1 e 12.\n");
    }
    
    return 0;
}