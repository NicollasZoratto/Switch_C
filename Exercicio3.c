#include <stdio.h>

int main() {
    int opcao_carne, opcao_acompanhamento, opcao_bebida;
    float total = 0;
    
    printf("=== RESTAURANTE BOM SABOR ===\n\n");
    
    printf("ESCOLHA O TIPO DE CARNE:\n");
    printf("1 - File de frango ........ R$ 15,00\n");
    printf("2 - Bisteca suina ......... R$ 15,00\n");
    printf("3 - Carne de panela ....... R$ 17,50\n");
    printf("4 - Peixe empanado ........ R$ 16,00\n");
    printf("5 - Carne de soja ......... R$ 18,00\n");
    printf("Digite sua opcao (1-5): ");
    scanf("%d", &opcao_carne);
    
    printf("\nESCOLHA O ACOMPANHAMENTO:\n");
    printf("1 - Arroz e feijao ........ R$ 10,00\n");
    printf("2 - Arroz e fritas ........ R$ 11,00\n");
    printf("3 - Macarrao alho e oleo .. R$ 12,00\n");
    printf("4 - Macarrao a bolonhesa .. R$ 14,00\n");
    printf("Digite sua opcao (1-4): ");
    scanf("%d", &opcao_acompanhamento);
    
    printf("\nESCOLHA A BEBIDA:\n");
    printf("1 - Coca-Cola 200 ml ...... R$ 2,50\n");
    printf("2 - Suco de Laranja 200ml . R$ 4,50\n");
    printf("3 - Agua Mineral 350ml .... R$ 1,50\n");
    printf("Digite sua opcao (1-3): ");
    scanf("%d", &opcao_bebida);

    printf("\n=== SEU PEDIDO ===\n");
    
    switch(opcao_carne) {
        case 1:
            printf("File de frango ........ R$ 15,00\n");
            total += 15.00;
            break;
        case 2:
            printf("Bisteca suina ......... R$ 15,00\n");
            total += 15.00;
            break;
        case 3:
            printf("Carne de panela ....... R$ 17,50\n");
            total += 17.50;
            break;
        case 4:
            printf("Peixe empanado ........ R$ 16,00\n");
            total += 16.00;
            break;
        case 5:
            printf("Carne de soja ......... R$ 18,00\n");
            total += 18.00;
            break;
        default:
            printf("Opcao de carne invalida!\n");
            return 1;
    }
    
    switch(opcao_acompanhamento) {
        case 1:
            printf("Arroz e feijao ........ R$ 10,00\n");
            total += 10.00;
            break;
        case 2:
            printf("Arroz e fritas ........ R$ 11,00\n");
            total += 11.00;
            break;
        case 3:
            printf("Macarrao alho e oleo .. R$ 12,00\n");
            total += 12.00;
            break;
        case 4:
            printf("Macarrao a bolonhesa .. R$ 14,00\n");
            total += 14.00;
            break;
        default:
            printf("Opcao de acompanhamento invalida!\n");
            return 1;
    }
    
    switch(opcao_bebida) {
        case 1:
            printf("Coca-Cola 200 ml ...... R$ 2,50\n");
            total += 2.50;
            break;
        case 2:
            printf("Suco de Laranja 200ml . R$ 4,50\n");
            total += 4.50;
            break;
        case 3:
            printf("Agua Mineral 350ml .... R$ 1,50\n");
            total += 1.50;
            break;
        default:
            printf("Opcao de bebida invalida!\n");
            return 1;
    }
    
    printf("------------------------\n");
    printf("TOTAL DO PEDIDO: R$ %.2f\n", total);
    printf("========================\n");
    
    return 0;
}