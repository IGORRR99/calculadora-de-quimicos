#include <stdio.h>

void calculoAmido() {
    
    // Variáveis para o Amido
    float saco_amido, qtd_pallets;
    float peso_total_amido;
    
    // Valores fixos (Constantes)
    const float FATOR_SACO_AMIDO = 25;
    const float PESO_PALLET_AMIDO = 1250.0;
    
    printf("\n--- CONTAGEM DE Amido ---\n");
            
    // Passo 1: Pegar os dados que você contou no dia
    printf("Digite a quantidade de Sacos de Amido (em kg): ");
    scanf("%f", &saco_amido);
        
    printf("Digite a quantidade de pallets: ");
    scanf("%f", &qtd_pallets);
    
    // Passo 2: Formula Matematica: (Pallets * 1250) + (Sacos * 25)
    peso_total_amido = (qtd_pallets * PESO_PALLET_AMIDO) + (saco_amido * FATOR_SACO_AMIDO);
            
    // Passo 3: Mostrar o resultado
    printf("\nResultado Final do Amido: %.2f kg\n", peso_total_amido);
}
    void calculoCola() {
        
    // Variaveis da Cola
    float qtd_1, qtd_2;
    float contagem_total_cola;
    
    // Valores fixos da Cola
    const float densidade_cola = 1.12;
    
    printf("\n--- CONTAGEM DA COLA ---\n");
            
            // Passo 1: Pegar os dados que você contou no dia
        printf("Digite a quantidade de Cola (em kg): ");
        scanf("%f", &qtd_1);
            
        printf("Digite a segunda quantidade de Cola ");
        scanf("%f", &qtd_2);
            
        //Formula: (Quantidade 1 + Quantidade 2) * Densidade
        contagem_total_cola = (qtd_1 + qtd_2) * densidade_cola;
        printf("\nResultado FInal da Cola: %.2f kg\n", contagem_total_cola);
    }
int main() {
    int opcao;
    
    // --- MENU PRINCIPAL ---
    printf("=== SISTEMA DE CONTAGEM DIARIA ===\n");
    printf("1 - Amido\n");
    printf("2 - Cola\n");
    printf("2 - Polimero +\n");
    printf("2 - Polimero -\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);
    
    // --- PROCESSAMENTO COM SWITCH CASE ---
    switch (opcao) {
        case 1:
        calculoAmido();    
            break;
            
        case 2:
        calculoCola();
            break;
        
        case 3:
        // codigo aq
            break;
        
        case 4:
        //codigo aq
            break;
            
        case 0:
            printf("\nSaindo do programa...\n");
            break;
            
        default:
            printf("\nOpcao invalida!\n");
    }

    return 0;
}