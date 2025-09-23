#include <stdio.h>

int main(){
    int v[6] = {4, 6, 5, 1, 3, 2};
    int n = 6;

    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-1-i; j++){
            if(v[j] > v[j+1]){   
                int aux = v[j];
                v[j] = v[j+1];
                v[j+1] = aux;
            }
        }
    }

    for(int i = 0; i < n; i++){
        printf("%d ", v[i]);
    }

    return 0;
}
