#include <stdio.h>

int main () {
    int operacao;
    float celsius, fahrenheit, kelvin;
    
    printf("Calculadora de Conversões de Temperatura:\n");
    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n");
    printf("4 - Kelvin para Celsius\n");
    printf(">> ");
    scanf("%d", &operacao);

    switch (operacao) {
        case 1: {
            printf("Digite a temperatura em Celsius: ");
            scanf("%f", &celsius);
            
            fahrenheit = (celsius * 1.8) + 32;
            printf("Temperatura em Fahrenheit: %.2f\n", fahrenheit);
            break;
        }
        case 2: {
            printf("Digite a temperatura em Celsius: ");
            scanf("%f", &celsius);

            kelvin = celsius + 273.15;
            printf("Temperatura em Kelvin: %.2f\n", kelvin);
            break;
        }
        case 3: {
            printf("Digite a temperatura em Fahrenheit: ");
            scanf("%f", &fahrenheit);

            celsius = (fahrenheit - 32) / 1.8;
            printf("Temperatura em Celsius: %.2f\n", celsius);
            break;
        }
        case 4: {
            printf("Digite a temperatura em Kelvin: ");
            scanf("%f", &kelvin);

            celsius = kelvin - 273.15;
            printf("Temperatura em Celsius: %.2f\n", celsius);
            break;
        }
    }

    return 0;

}