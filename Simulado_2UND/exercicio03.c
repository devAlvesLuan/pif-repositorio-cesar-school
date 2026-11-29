#include <stdio.h>

int main () {
    int idade, dia_semana;
    float preço_cinema = 40.0;

    printf("Escreva sua idade e o dia da semana (1 = Domingo, 2 = Segunda...), separe por espaços: ");
    scanf("%d %d", &idade, &dia_semana);
    
    if (dia_semana == 4){
        printf("\nComo hoje é quarta-feita, o valor do cinema está pela metade do preço!!\nPreço: R$%.2f\n", preço_cinema/2);
    }
    else if ((idade <= 12 || idade >= 60)) {
        printf("\nPor você ter %d anos, terá desconto! O ingresso ficará pela metade do preço\nPreço: R$%.2f\n", idade, preço_cinema/2);
    } else {
        printf("\nValor do ingresso: R$%.2f\n", preço_cinema);
    }
     
    return 0;
}