// 12) Um matemático italiano da idade média conseguiu modelar o ritmo de crescimento da
// população de coelhos através de uma sequência de números naturais que passou a ser conhecida
// como sequência de Fibonacci. O n-ésimo número da sequência de Fibonacci Fn é dado pela
// seguinte fórmula de recorrência:
// F1 = 1
// F2 = 1
// Fn = Fn-1 + Fn-2 para n > 2
// Faça um programa que leia o número de termos e, a seguir, imprima a sequência de Fibonacci.

#include <stdio.h>

int main() {
    int termos;
    printf("Digite o número de termos: ");
    scanf("%d", &termos);

    int f1 = 1, f2 = 1;
    printf("%d %d ", f1, f2);

    for (int i = 3; i <= termos; i++) {
        int fn = f1 + f2;
        printf("%d ", fn);
        f1 = f2;
        f2 = fn;
    }
    printf("\n");
    return 0;
}
