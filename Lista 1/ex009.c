// 9) Dada uma sequência de números inteiros diferentes de zero, terminada por zero, calcular a
// somatória dos números da sequência. 

#include <stdio.h>

int main() {
    int num, soma = 0;
    printf("Digite uma sequência de números (0 para terminar):\n");
    while (1) {
        scanf("%d", &num);
        if (num == 0) break;
        soma += num;
    }
    printf("Somatória: %d\n", soma);
    return 0;
}
