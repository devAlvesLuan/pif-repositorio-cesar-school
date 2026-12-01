#include <stdio.h>
#define TAM 10

int main() {
    float notas[TAM], maior_nota, menor_nota, total_notas = 0;
    int alunos_acima = 0;

    for(int i = 0; i < TAM; i++) {
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);

        total_notas += notas[i];

        if (i == 0 || notas[i] > maior_nota){
            maior_nota = notas[i];
        }
        if (i == 0 || notas[i] < menor_nota){
            menor_nota = notas[i];
        }
    }

    float media = total_notas/TAM;

    for (int i = 0; i < TAM; i++){
        if (notas[i] > media){
            alunos_acima++;
        }
    }

    printf("\nMédia da Turma: %.2f\n", media);
    printf("Maior nota da Turma: %.2f\n", maior_nota);
    printf("Menor da Turma: %.2f\n", menor_nota);
    printf("Qnt alunos acima da média: %d\n", alunos_acima);

    return 0;
}