#include <math.h>
#include <stdio.h>

int main () {
    int operacao; 
    float num1, num2;

    printf("Escolha uma operação:\n");
    printf("1 - Adição\n");
    printf("2 - Subtração\n");
    printf("3 - Multiplicação\n");
    printf("4 - Divisão\n");
    printf("5 - Potência\n");
    printf(">> ");
    scanf("%d", &operacao);

    switch (operacao) {
        case 1:
            printf("Você escolheu Adição.\n");

            printf("Digite os dois números (separe por espaço):\n");
            scanf("%f %f", &num1, &num2);
            printf("Resultado: %.2f\n", num1 + num2);
            break;
        case 2:
            printf("Você escolheu Subtração.\n");

            printf("Digite os dois números (separe por espaço):\n");
            scanf("%f %f", &num1, &num2);
            printf("Resultado: %.2f\n", num1 - num2);
            break;
        case 3:
            printf("Você escolheu Multiplicação.\n");

            printf("Digite os dois números (separe por espaço):\n");
            scanf("%f %f", &num1, &num2);
            printf("Resultado: %.2f\n", num1 * num2);
            break;
        case 4:
            printf("Você escolheu Divisão.\n");
            
            printf("Digite os dois números (separe por espaço):\n");
            scanf("%f %f", &num1, &num2);

            if (num2 == 0) {
                printf("Erro: Divisão por zero não é permitida.\n");
                return 1; 
            }

            printf("Resultado: %.2f\n", num1 / num2);
            break;
        case 5:
            printf("Você escolheu Potência.\n");
            
            printf("Digite o número e a potência (separe por espaço):\n");
            scanf("%f %f", &num1, &num2);
            printf("Resultado: %.2f\n", pow(num1, num2));
            break;
        default:
            printf("Erro: Opção Inválida!.\n");
    }
}