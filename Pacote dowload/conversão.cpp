#include <stdio.h>

int main() {
    int opcao;
    float valor, resultado;
    float cotacao;

    do {
        printf("\n======== MENU DE CONVERSAO ========\n");
        printf(" 1 - Conversao de Temperatura (Celsius <-> Fahrenheit)\n");
        printf(" 2 - Conversao de Moeda (Real <-> Dolar)\n");
        printf(" 3 - Conversao de Velocidade (Km/h <-> m/s)\n");
        printf(" 4 - Conversao de Metros para Centimetros\n");
        printf(" 0 - Sair\n");
        printf("===================================\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite a temperatura em Celsius: ");
                scanf("%f", &valor);
                resultado = (valor * 9 / 5) + 32;
                printf("%.2f Celsius = %.2f Fahrenheit\n", valor, resultado);

                printf("Digite a temperatura em Fahrenheit: ");
                scanf("%f", &valor);
                resultado = (valor - 32) * 1.8;  // corrigido ponto decimal
                printf("%.2f Fahrenheit = %.2f Celsius\n", valor, resultado);
                break;

            case 2:
                printf("Digite a cotacao do dolar: ");
                scanf("%f", &cotacao);

                printf("Digite o valor em reais: ");
                scanf("%f", &valor);
                resultado = valor / cotacao;
                printf("R$ %.2f = US$ %.2f\n", valor, resultado);

                printf("Digite o valor em dolar: ");
                scanf("%f", &valor);
                resultado = valor * cotacao;
                printf("US$ %.2f = R$ %.2f\n", valor, resultado);
                break;

            case 3:
                printf("Digite a velocidade em Km/h: ");
                scanf("%f", &valor);
                resultado = valor / 3.6;
                printf("%.2f Km/h = %.2f m/s\n", valor, resultado);

                printf("Digite a velocidade em m/s: ");
                scanf("%f", &valor);
                resultado = valor * 3.6;
                printf("%.2f m/s = %.2f Km/h\n", valor, resultado);
                break;

            case 4:
                printf("Digite o valor em metros: ");
                scanf("%f", &valor);
                resultado = valor * 100;
                printf("%.2f metros = %.2f centimetros\n", valor, resultado);
                break;

            case 0:
                printf("Saindo do programa...\n");
                break;

            default:
                printf("Opcao invalida! Tente novamente.\n");
                break;
        }

    } while (opcao != 5);

    return 0;
}

