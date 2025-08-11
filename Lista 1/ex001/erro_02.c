#include <stdio.h>
int main() {
    int x = 10;
    int y = x + 5;  
    printf("Resultado: %d\n", y);
    return 0;
}

//error: 'y' undeclared (first use in this function). ou seja y não foi declarado antes do uso. Ajuste: Declarar y como int antes de usar