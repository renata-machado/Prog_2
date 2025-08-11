// 7) Atividade prática (slide 15 da aula 6):
// Faça um programa que:
// a) declare 3 constantes;
// b) use as 3 constantes em cálculos;
// c) exiba ps resultados formatados;
// d) use pelo menos um operador lógico.


#include <stdio.h>

int main() {
    const int A = 10;
    const int B = 20;
    const int C = 5;

    int soma = A + B + C;
    int produto = A * B * C;
    int calculo = (soma > 100 || produto < 0); 

    printf("Soma: %d\n", soma);
    printf("Produto: %d\n", produto);
    printf("O resultado e verdadeiro ou falso?? %d (1=v, 0=f)\n", calculo);

    return 0;
}
