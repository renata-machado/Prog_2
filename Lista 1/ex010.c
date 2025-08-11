// 10) Dado um número inteiro n >= 0, calcular o fatorial de n (n!).

#include <stdio.h>

int main() {
    int n;
    int fatorial = 1;

    printf("Digite um número inteiro maior que 0: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        fatorial *= i;
    }
    printf("%d! = %d ", n, fatorial);
    return 0;
}
