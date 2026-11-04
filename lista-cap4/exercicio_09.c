#include <stdio.h>

int main () {
    float nota1, nota2, nota3, media;

    printf("Digite a primeira nota de Trabalho de Laboratório (peso 2): ");
    scanf("%f", &nota1);
    printf("Digite a segunda nota Avaliação Semestral (peso 3): ");
    scanf("%f", &nota2);
    printf("Digite a terceira nota Exame Final (peso 5): ");
    scanf("%f", &nota3);

    media = (nota1 * 2 + nota2 * 3 + nota3 * 5) / 10;

    if (media <= 2.9) {
        printf("O aluno está REPROVADO com média %.1f.\n", media);
    } else if (media >= 3.0 && media <= 4.9) {
        printf("O aluno está em RECUPERAÇÃO com média %.1f.\n", media);
    } else {
        printf("O aluno está APROVADO com média %.1f.\n", media);
    }

    return 0;
}

