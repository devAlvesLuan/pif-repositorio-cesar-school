#include <stdio.h>

int main() {
    int idade;
    float renda_mensal = 0, valor_emprestimo;

    printf("Digite sua idade e sua renda mensal (separe por espaços): ");
    scanf("%d %f", &idade, &renda_mensal);
    
    printf("Digite o valor do empréstimo desejado: ");
    scanf("%f", &valor_emprestimo);

    float valor_limite = renda_mensal * 10;

    if (idade >= 18 && idade <= 70 && renda_mensal >= 2000){
        if (valor_emprestimo > valor_limite){
            printf("Valor acima do limite permitido.\n");
        } else {
            printf("Empréstimo aprovado!\n");
        }

    } else {
        printf("Empréstimo negado.\n");
    }

    return 0;
}