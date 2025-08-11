// 6) Atividade prática (slide 14 da aula 6):
// Produza um programa que:
// a) declare variáveis int, float e char;
// b) atribua valores às variáveis criadas;
// c) faça uso de expressões usando operadores aritméticos e lógicos;
// d) imprima os resultados com printf.

#include <stdio.h>
#include<locale.h>
int main() {

    setlocale(LC_ALL, "Portuguese"); 

    // a) 
    int idade;
    float altura;
    char letra ;

    // b)
    printf("Digite sua idade, altura e a primeira letra do seu nome: ");
    scanf("%d %f %c", &idade, &altura, &letra);

    // c) 
    int diferenca = 18-idade;            
    float metade_altura = altura / 2;
    int maior_18 = (idade >= 18); 

    // d) 
    printf("Idade: %d\n", idade);
    printf("Altura: %.2f\n", altura);
    printf("Letra: %c\n", letra);
    printf("18 - sua idade: %d\n", diferenca);
    printf("Metade da sua altura: %.2f\n", metade_altura);
    printf("Voce e maior que 18 anos? %d (1=sim, 0=nao)\n", maior_18);


    return 0;
}