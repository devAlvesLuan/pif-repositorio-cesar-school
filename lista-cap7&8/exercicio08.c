#include <stdio.h>

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][4], int alunos) {
	for (int aluno = 0; aluno < alunos; aluno++) {
		for (int prova = 0; prova < 4; prova++) {
			printf("Digite a nota do aluno %d na prova %d: ", aluno + 1, prova + 1);
			scanf("%f", &m[aluno][prova]);
		}
	}
}

float mediaAluno(float m[][4], int aluno) {
	float soma = 0.0f;

	for (int prova = 0; prova < 4; prova++) {
		soma += m[aluno][prova];
	}

	return soma / 4.0f;
}

float mediaProva(float m[][4], int alunos, int prova) {
	float soma = 0.0f;

	for (int aluno = 0; aluno < alunos; aluno++) {
		soma += m[aluno][prova];
	}

	return soma / alunos;
}

int main() {
	float notas[ALUNOS][PROVAS];

	lerNotas(notas, ALUNOS);

	printf("\nMedias dos alunos:\n");
	for (int aluno = 0; aluno < ALUNOS; aluno++) {
		printf("Aluno %d: %.2f\n", aluno + 1, mediaAluno(notas, aluno));
	}

	printf("\nMedias das provas:\n");
	for (int prova = 0; prova < PROVAS; prova++) {
		printf("Prova %d: %.2f\n", prova + 1, mediaProva(notas, ALUNOS, prova));
	}

	return 0;
}
