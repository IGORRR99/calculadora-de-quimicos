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
    
    void calculoAntiespumante() {
        float qtd_1, total_containers; // Variaveis
        float peso_total_AE;
        
        const float densidade_ae = 1.11;
        const float peso_container = 980; // Valores Fixos
        
        printf("\n--- CONTAGEM DE Amido ---\n");
        
        printf("\nDigite a quantidade de AntiEspumante: \n");
        scanf("%f", &qtd_1);
        
        printf("Digite a quantidade de Containers: \n");
        scanf("%f", &total_containers);
        
        // Formula Matematica da Conta. 
        peso_total_AE = (qtd_1 * densidade_ae) + (peso_container * total_containers);
        
        printf("\nResultado Final do Antiespumante: %.2f kg\n", peso_total_AE);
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
        printf("\nResultado Final da Cola: %.2f kg\n", contagem_total_cola);
    }
    
    void calculoXerolex() {
        float qtd_1, total_containers;
        float contagem_total_xerolex;
        
        const float densidade_xerolex = 1.08;
        const float peso_container = 1050;
        
        printf("\n---- CONTAGEM DO XEROLEX----\n");
        
        printf("Digite a quantidade de Xerolex: ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade de Containers: ");
        scanf("%f", &total_containers);
        
        //Formula Matematica
        contagem_total_xerolex = (qtd_1 * densidade_xerolex) + (peso_container * total_containers);
        printf("\nResultado Final do Xerolex: %.2f kg\n", contagem_total_xerolex);
    }
    
    void calculoDemanda
int main() {
    int opcao;
    
    // --- MENU PRINCIPAL ---
    printf("=== SISTEMA DE CONTAGEM DIARIA ===\n");
    printf("1 - Amido\n");
    printf("2 - Antiespumante\n");
    printf("2 - Cola\n");
    printf("4 - Xerolex\n");
    printf("5 - Cont. Demanda\n");
    printf("6 - Corante\n");
    printf("7 - Dispersante\n");
    printf("8 - Biocida\n");
    printf("9 - Bentonita\n");
    printf("10 - PolimeroMAIS\n");
    printf("11 - PolimeroMENOS\n");
    printf("12 - Sulfato\n");
    printf("13 - Talco\n");
    printf("14 - Hidroxido Sodio\n");
    printf("15 - Soda Em Escamas\n");
    printf("16 - Dispersante Limpeza:\n");
    printf("0 - Sair\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);
    
    // --- PROCESSAMENTO COM SWITCH CASE ---
    switch (opcao) {
        case 1:
        calculoAmido();    
            break;
            
        case 2:
        calculoAntiespumante();
            break;
        
        case 3:
        calculoCola();
            break;
        
        case 4:
        calculoXerolex();
            break;
            
        case 5:
            calculoDemanda();
            break;
            
        case 6:
            calculoCorante();
            break;
            
        case 7:
            calculDispersante();
            break;
            
        case 8:
            calculoBiocida();
            break;    
        
        case 9:
            calculoBentonita();
            break;
            
        case 10:
            calculoPolimeroMais();
            break;
            
        case 11:
            calculoPolimeroMenos();
            
        case 12:
            calculoSulfato();
            break;
            
        case 13:
            calculoTalco(); 
            break;    
        
        case 14:
            calculoHidroxido();
            break;
            
        case 15:
           calculoSodaEscama();
            break;
            
        case 16:
            calculoDispLimp();
            break;
            
        default:
            printf("\nOpcao invalida!\n");
    }

    return 0;
}