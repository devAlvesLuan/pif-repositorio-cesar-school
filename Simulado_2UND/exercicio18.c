#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[30];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario funcionarios[4];
    float somaSalarios = 0, media;
    int indiceMaior = 0;

    for (int i = 0; i < 4; i++){
        printf("Nome: ", i);
        gets(funcionarios[i].nome);

        printf("Codigo: ");
        scanf("%d", &funcionarios[i].codigo);

        printf("Salario: ");
        scanf("%f", &funcionarios[i].salario);
        
        getchar();

        somaSalarios += funcionarios[i].salario;

        if (funcionarios[i].salario > funcionarios[indiceMaior].salario) {
            indiceMaior = i;
        }
    }

    media = somaSalarios / 4;

    printf("Maior salario: %s (Codigo %d) - R$ %.2f\n", 
           funcionarios[indiceMaior].nome, 
           funcionarios[indiceMaior].codigo, 
           funcionarios[indiceMaior].salario);
           
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nFuncionarios abaixo da media (com reajuste de 10%%):\n");
    for (int i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media) {
            float novoSalario = funcionarios[i].salario * 1.10;
            printf("%s: de R$ %.2f para R$ %.2f\n", 
                   funcionarios[i].nome, 
                   funcionarios[i].salario, 
                   novoSalario);
        }
    }

    return 0;
}