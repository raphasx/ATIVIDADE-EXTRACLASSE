#include <stdio.h>

int ano_bissexto(int ano){

    if ((ano % 400) == 0) {
        return 1;
    }
    if ((ano % 100) == 0) {
        return 0;
    }
    if ((ano % 4) == 0) {
        return 1;
    }

    return 0;
}

int main(){
    int ano;

    printf("Digite um ano: ");
    scanf("%d", &ano);

    int ans = ano_bissexto(ano);

    if(ans == 1){
        printf("Ano bissexto\n");
    } else {
        printf("Ano nao eh bissexto\n");
    }

    return 0;
}