#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario inicio, fim;
    int total_minutos, horas, minutos;

    printf("Digite o horario de inicio (hora minuto, ex: 14 30): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Digite o horario de fim (hora minuto, ex: 16 15): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    total_minutos = duracao(inicio, fim);

    horas = total_minutos / 60;
    minutos = total_minutos % 60;

    printf("\nDuracao total: %d minutos\n", total_minutos);
    printf("Formato horas: %dh%02dmin\n", horas, minutos);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    int min_inicio = (ini.hora * 60) + ini.minuto;
    int min_fim = (fim.hora * 60) + fim.minuto;

    return min_fim - min_inicio;
}