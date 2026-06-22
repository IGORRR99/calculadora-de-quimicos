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
    
    void calculoDemanda() {
        float qtd_1, total_containers;
        float contagem_total_demanda;
        const float densidade_demanda = 1;
        const float peso_container = 1000;
        
        printf("\n---- CONTAGEM DA DEMANDA----\n");
        
        printf("Digite a quantidade de Demanda: ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade de Containers: ");
        scanf("%f", &total_containers);
        
        //Formula Matematica
        contagem_total_demanda = (qtd_1 * densidade_demanda) + (peso_container * total_containers);
        printf("\nResultado Final da Demanda: %.2f kg\n", contagem_total_demanda);
    }
    
    void calculoCorante() {
        float qtd_1, total_containers;
        float contagem_total_corante;
        
        const float densidade_corante = 1.12;
        const float peso_container = 1000;
        
        printf("\n---- CONTAGEM DO CORANTE----\n");
        
        printf("Digite a quantidade de Corante: ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade de Containers: ");
        scanf("%f", &total_containers);
        
        //Formula Matematica
        contagem_total_corante = (qtd_1 * densidade_corante) + (peso_container * total_containers);
        printf("\nResultado Final do Corante: %.2f kg\n", contagem_total_corante);
    }
    
    void calculoDispersante() {
        float qtd_1, total_containers;
        float contagem_total_dispersante;
        
        const float densidade_dispersante = 1;
        const float peso_container = 1000;
        
        printf("\n---- CONTAGEM DO DISPERSANTE ----\n");
        
        printf("Digite a quantidade de Dispersante: ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade de Containers: ");
        scanf("%f", &total_containers);
        
        //Formula Matematica
        contagem_total_dispersante = (qtd_1 * densidade_dispersante) + (peso_container * total_containers);
        printf("\nResultado Final do Dispersante: %.2f kg\n", contagem_total_dispersante);
    }
    void calculoBiocida() {
        float qtd_1, total_containers;
        float contagem_total_biocida;
        
        const float densidade_biocida = 1.1;
        const float peso_container = 1050;
        
        printf("\n---- CONTAGEM DO BIOCIDA ----\n");
        
        printf("Digite a quantidade de BIOCIDA: ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade de Containers: ");
        scanf("%f", &total_containers);
        
        //Formula Matematica
        contagem_total_biocida = (qtd_1 * densidade_biocida) + (peso_container * total_containers);
        printf("\nResultado Final do Dispersante: %.2f kg\n", contagem_total_biocida);
    }

        void calculoBentonita() {
        float qtd_1, total_containers;
        float contagem_total_bentonita;
        
        const float densidade_bentonita = 1.1;
        const float peso_container = 1100;
        
        printf("\n---- CONTAGEM DO BENTONITA ----\n");
        
        printf("Digite a quantidade de BENTONITA ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade de Containers: ");
        scanf("%f", &total_containers);
        
        //Formula Matematica
        contagem_total_bentonita = (qtd_1 * densidade_bentonita) + (peso_container * total_containers);
        printf("\nResultado Final do Dispersante: %.2f kg\n", contagem_total_bentonita);
    }



    void calculoPolimeroMais() {
        float qtd_1, total_containers;
        float contagem_total_polimero;
        
        const float densidade_polimero = 1.04;
        const float peso_container = 1040;
        
        printf("\n---- CONTAGEM DO POLIMERO+ ----\n");
        
        printf("Digite a quantidade de Polimero: ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade de Containers: ");
        scanf("%f", &total_containers);
        
        //Formula Matematica
        contagem_total_polimero = (qtd_1 * densidade_polimero) + (peso_container * total_containers);
        printf("\nResultado Final do Dispersante: %.2f kg\n", contagem_total_polimero);
    }

    void calculoPolimeroMenos() {
        float qtd_1, total_containers;
        float contagem_total_polimero;
        
        const float densidade_polimero = 1.04;
        const float peso_container = 1000;
        
        printf("\n---- CONTAGEM DO POLIMERO- ----\n");
        
        printf("Digite a quantidade de Polimero: ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade de Containers: ");
        scanf("%f", &total_containers);
        
        //Formula Matematica
        contagem_total_polimero = (qtd_1 * densidade_polimero) + (peso_container * total_containers);
        printf("\nResultado Final do Dispersante: %.2f kg\n", contagem_total_polimero);
    }

    void calculoSulfato() {
        float qtd_1, qtd_2;
        float contagem_total_sulfato;
        
        const float densidade_sulfato = 1.33;
        
        printf("\n---- CONTAGEM DO SULFATO ----\n");
        
        printf("Digite a quantidade do primeiro tubo: ");
        scanf("%f", &qtd_1);
        printf("Digite a quantidade do segundo tubo: ");
        scanf("%f", &qtd_2);
        
        //Formula Matematica
        contagem_total_sulfato = (qtd_1 + qtd_2) * densidade_sulfato;
        printf("\nResultado Final do Dispersante: %.2f kg\n", contagem_total_sulfato);
    }

    void calculoTalco() {
        float qtd_1;
        float contagem_total_talco;
        
        const float peso_saco = 30;
        
        printf("\n---- CONTAGEM DO TALCO ----\n");
        
        printf("Digite a quantidade de sacos de Talco: ");
        scanf("%f", &qtd_1);
        
        //Formula Matematica
        contagem_total_talco = qtd_1 * peso_saco;
       printf("\nResultado Final do Talco: %.2f kg\n", contagem_total_talco);
    }

    void calculoHidroxido() {
        float qtd_1;
        float contagem_total_soda;
        
        const float densidade_soda = 1.5;
        
        printf("\n---- CONTAGEM DA SODA ----\n");
        
        printf("Digite a quantidade de Hidroxido Sodio: ");
        scanf("%f", &qtd_1);
        
        //Formula Matematica
        contagem_total_soda = qtd_1 * densidade_soda;
       printf("\nResultado Final do Talco: %.2f kg\n", contagem_total_soda);
    }

    void calculoSodaEscama() {
        float qtd_1, qtd_2, qtd_3;
        float contagem_total_escama;
        
        const float peso_saco = 25;
        
        printf("\n---- CONTAGEM DA SODA EM ESCAMA ----\n");
        
        printf("Digite a quantidade de Soda do primeiro pacote: ");
        scanf("%f", &qtd_1);

        printf("Digite a quantidade de Soda do segundo pacote: ");
        scanf("%f", &qtd_2);

        printf("Digite a quantidade de Soda do treceiro pacote: ");
        scanf("%f", &qtd_3);
        
        //Formula Matematica
        contagem_total_escama = (qtd_1 + qtd_2 + qtd_3) * peso_saco;
       printf("\nResultado Final da Soda Em Escama: %.2f kg\n", contagem_total_escama);
    }

    void calculoDispLimp() {
        float qtd_1, total_container;
        float contagem_total_limpeza;
        
        const float peso_container = 930;
        
        printf("\n---- CONTAGEM DO DISPERSANTE DE LIMPEZA ----\n");
        
        printf("Digite a quantidade de Disp. Limpeza: ");
        scanf("%f", &qtd_1);

        printf("Digite a quantidade de containers: ");
        scanf("%f", &total_container);
        
        //Formula Matematica
        contagem_total_limpeza = qtd_1 + peso_container;
        
       printf("\nResultado Final do Talco: %.2f kg\n", contagem_total_limpeza);
    }

int main() {
     int opcao;
     
     do {
    
    // --- MENU PRINCIPAL ---
    printf("=== SISTEMA DE CONTAGEM DIARIA ===\n");
    printf("1 - Amido\n");
    printf("2 - Antiespumante\n");
    printf("3 - Cola\n");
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
            calculoDispersante();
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
            break;
            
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
        
     } while (opcao != 0);
    
    return 0;
}   