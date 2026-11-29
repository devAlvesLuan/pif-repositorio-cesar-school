Questão 1:
b) Y e, em seguida, Z.

Isso ocorre porque o primeiro if é verdadeiro, porém o if que tem dentro dele é falso, seguindo para o else. 
E após o else, tem um print. Tendo a saída "Y" do else e "Z" do print.

Questão 2:
c) 5

O Fall-Through ocorre quando não há um break dentro do case, fazendo com que passe pelos outros cases, que é justamente o caso dessa questão. A variável op é 2, entrando no case 2 que soma a variável t + 2, e como não há break, vai pro próximo case, fazendo t (que agora é 2) ser somado + 3, ficando t = 5.

Questão 5:
d) 3 7

A função troca() realmente funciona, porém ela não retorna nada, então o resultado ficou dentro dela. Dito isso, o que realmente aparece no terminal é o print que está dentro do main.

Questão 6:
a) 10

f(4): Como 4 não é <= 1, retorna 4 + f(3)
f(3): Como 3 não é <= 1, retorna 3 + f(2)
f(2): Como 2 não é <= 1, retorna 2 + f(1)
f(1): Como 1 <= 1 é verdadeiro, cai na condição de parada (if) e retorna 1

Ficando:
f(2) = 2 + 1 = 3
f(3) = 3 + 3 = 6
f(4) = 4 + 6 = 10

Questão 10:
c) 15

int m[3][3] = { {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9} };

m[0][2] = 3
m[1][1] = 5
m[2][0] = 7

3 + 5 + 7 = 15

Questão 11:
b) 9 PROVA2026

Essa sáida ocorre porque após a criação da array char s[20] há uma string concatenate (strcat), juntando "PROVA" com "2026", e elas ficam juntas pois ela procura onde é o final do array pra colocar a outra string após. 
E o 9 aparece por causa do strlen(s), que conta o tamanho da string.

Questão 16:
c) 1 9

Passo a passo:
P a = {1, 2}, b; - Definiu que a.x = 1 e a.y = 2, e por enquanto b está vazia.
b = a; - Fez uma copia de a em b.
b.x = 9; - Declarou b.x = 9

Então no final ficou: a.x = 1 e b.x = 9.


Questão 17:
d) 8

Como o maior número de bytes dentro desse unio é 8, logo, o tamanho de Dado é 8.