#include <stdio.h>

int main () {
    int idade, anos_trabalhados;

    printf("Digite a idade do trabalhador e quanto tempo trabalhado (separe por espaços): ");
    scanf("%d %d", &idade, &anos_trabalhados);

    if (idade >= 65 || anos_trabalhados >= 30 || (idade >= 60 && anos_trabalhados >= 25)) {
        printf("O trabalhador pode se aposentar.\n");
    } else {
        printf("O trabalhador não pode se aposentar.\n");
    }

    return 0;
}