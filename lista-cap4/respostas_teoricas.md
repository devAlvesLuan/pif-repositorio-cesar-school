Questão 1:
a) Ao utilizar `if (x = 0)`, ocorre uma atribuição, e não uma comparação. Então, a variável `x` recebe o valor 0, e como zero é interpretado como falso em C, o bloco do if não será executado. Já `if (x == 0)` verifica se `x` é igual a zero e caso seja verdadeiro, o bloco roda, caso o contrário, nada acontece.

b) Em C, valores numéricos podem ser utilizados diretamente em condições. O valor 0 é interpretado como falso (false), enquanto qualquer valor diferente de 0 é interpretado como verdadeiro (true), incluindo números negativos e valores reais diferentes de zero.

c) Na instrução `if (x = -5)`, a variável x recebe o valor -5. Como qualquer valor diferente de zero é considerado verdadeiro em C, o bloco associado ao if será executado. Isso está de acordo com o padrão ANSI C.

Questão 2:
a) Será exibido: "Opção B". O `if (x > 10)` é verdadeiro e é executado, porém, o `if (y > 10)` é falso e o bloco se encerra, restando o `else` ser executado.

b) Na linguagem C, a cláusula else é associada ao comando if mais próximo que ainda não tenha uma cláusula else, desde que estejam no mesmo bloco de código. Essa regra é conhecida como dangling else (else pendente).

c)
if (x <= 10) {
    if (y > 10){
        printf("Opção A\n");
    }  
} else {
    printf("Opção B\n");
}

Questão 3:
a) O operador condicional ternário `(? :)` funciona como um `if/else` simplificado, antes da `?` tem a condição, e a esquerda do `:` é atribuido a variável caso a condição seja verdadeira, e a direita caso seja falsa. Se a media é 6.8, será atribuída o valor da condição falsa. Então, 'R' será armazenado na variável `situacao`.

b)
media = (nota1 + nota2) / 2.0;

if (media >= 7.0) {
    situacao = 'A';
} else {
    situacao = 'R';
}

c) Não. O operador ternário é mais adequado para condições simples que selecionam entre dois valores ou expressões. Ele não substitui completamente o if-else, pois não permite organizar diretamente blocos com vários comandos, como executar diferentes operações, imprimir mensagens e realizar cálculos em cada condição. Para situações mais complexas, a estrutura tradicional if-else é mais adequada e facilita a leitura e a organização do código.

Questão 4:
a) 
Prata
Ouro

Isso acontece porque o `codigo` tem o valor 2 atribuído, quando passa pelo switch, ele vai no `case 2`, que executa o `printf("Prata\n")`. Porém, não há um break após a execução, então continua pro proximo `case`.

b) A instrução `break` serve para interromper a execução do bloco `switch` e sair dele após executar o caso correspondente. Quando o `break` é não é colocado, ocorre um fenômeno chamado `fall-through`, no qual a execução continua nos próximos `case`, mesmo que seus valores não correspondam à expressão do `switch`.

c) O comando switch aceita tipos inteiros, como int, char e enum, além de tipos inteiros com ou sem sinal (short, long, unsigned etc.).

Não é permitido utilizar variáveis dos tipos float ou double, pois o switch exige uma expressão de tipo inteiro (ou enumerado). Isso acontece porque os valores dos case são constantes inteiras, e a comparação é feita com base nesses valores.

Questão 5:
a)
a = 0, b = 5, c = 8

Isso acontece porque a variável `a` vale 0, então a condição `a != 0 ` é falsa. Como o operador `&&` precisa que as duas condições sejam verdadeiras, ele já interrompe a avaliação e ignora o `++b`. Portanto, `b` continua valendo 5 e o else é executado, subtraindo 2 de `c`, que passa a valer 8.

b) A avaliação de curto-circuito acontece quando o programa interrompe a verificação de uma expressão lógica assim que já consegue determinar seu resultado. No operador &&, se a primeira condição for falsa, a segunda não será avaliada, pois o resultado já será falso. Já no operador ||, se a primeira condição for verdadeira, a segunda não será avaliada, pois o resultado já será verdadeiro

c) O valor final de `b` será 5 e o de`c` será 20. Isso acontece porque a condição `a == 0` é verdadeira, então, por utilizar o operador `||`, o programa não precisa avaliar a segunda condição `(++b > 5)`. Assim, o incremento de `b` é ignorado e o bloco do `if` é executado, adicionando 10 ao valor de `c`.

Questão 6:
a) 
Idoso
Adulto
Jovem

Isso acontece quando não há `else if` no código, visto que, se qualquer `if` for verdadeiro, ele será executado, por isso todos os blocos foram executados.

b) Que quando um `if` ou `else if` for verdadeiro, ele já para de verificar as outras condições do código. Impedindo situações como essa do exemplo.

c)
int idade = 25;

if (idade >= 60) {
    printf("Idoso\n");
} else if (idade >= 18) {
    printf("Adulto\n");
} else if (idade >= 12) {
    printf("Jovem\n");
} else {
    printf("Criança\n");
}