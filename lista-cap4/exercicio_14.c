#include <stdio.h>

int main () {
    float nota;
    int faltas;

    printf("Digite a nota do aluno: ");
    scanf("%f", &nota);
    printf("Digite o número de faltas do aluno: ");
    scanf("%d", &faltas);

    if (nota >= 9.0) {
        if (faltas == 20) {
            printf("Aluno Conceito A\n");
        } else {
            printf("Aluno Conceito B\n");
        }
    }
    else if (nota == 7.5 || nota < 9.0) {
        if (faltas == 20) {
            printf("Aluno Conceito B\n");
        } else {
            printf("Aluno Conceito C\n");
        }
    }
    else if (nota == 5.0 || nota < 7.5) {
        if (faltas == 20) {
            printf("Aluno Conceito C\n");
        } else {
            printf("Aluno Conceito D\n");
        }
    }
    else if (nota == 4.0 || nota < 5.0) {
        if (faltas == 20) {
            printf("Aluno Conceito D\n");
        } else {
            printf("Aluno Conceito E\n");
        }
    }
    else if (nota < 4.0) {
        printf("Aluno Conceito E\n");
    }

    return 0;
}