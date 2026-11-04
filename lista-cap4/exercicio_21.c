#include <stdio.h>

int main () {
    float salario;
    int cod_cargo;

    printf("Digite o salário do funcionário: ");
    scanf("%f", &salario);
    printf("Digite o código do cargo do funcionário:\n");
    printf("1 - Técnico\n");
    printf("2 - Gerente\n");
    printf("3 - Demais Cargos\n");
    printf(">> ");
    scanf("%d", &cod_cargo);

    switch (cod_cargo) {
        case 1:
            if (salario <= 3000) {
                salario *= 1.15; 
            } else {
                salario *= 1.1; 
            }
            printf("Novo salário do Técnico: R$ %.2f\n", salario);
            break;
        case 2:
            if (salario <= 5000) {
                salario *= 1.1; 
            } else {
                salario *= 1.05; 
            }
            printf("Novo salário do Gerente: R$ %.2f\n", salario);
            break;
        case 3:
            salario *= 1.08;
            printf("Novo salário dos Demais Cargos: R$ %.2f\n", salario);
            break;
        default:
            printf("Erro: Código de cargo inválido!\n");
    }

}