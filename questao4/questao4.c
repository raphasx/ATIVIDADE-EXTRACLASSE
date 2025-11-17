#include <stdio.h>

float somar(float a, float b){
    return a + b;
}

float subtrair(float a, float b){
    return a - b;
}

float multiplicar(float a, float b){
    return a * b;
}

float dividir(float a, float b){
    return a / b;
}

int main(){
    int opcao;
    float a, b;
    int on = 1;

    while(on == 1){
        printf("\n=== CALCULADORA DE 2 NUMEROS ===\n");
        printf("[1] Somar\n");
        printf("[2] Subtrair\n");
        printf("[3] Multiplicar\n");
        printf("[4] Dividir\n");
        printf("[5] Sair\n");
        printf("\nescolha uma das opcoes: ");
        scanf("%d", &opcao);

        if(opcao >= 1 && opcao <= 4){
            printf("Digite dois numeros separados por um espaco: ");
            scanf("%f %f", &a, &b);
        }

        printf("\n");

        switch(opcao){
            case 1:
                printf("Resultado: %.2f\n", somar(a, b));
                break;

            case 2:
                printf("Resultado: %.2f\n", subtrair(a, b));
                break;

            case 3:
                printf("Resultado: %.2f\n", multiplicar(a, b));
                break;

            case 4:
                if(b == 0){
                    printf("Erro: divisao por zero!\n");
                } else {
                    printf("Resultado: %.2f\n", dividir(a, b));
                }
                break;

            case 5:
                printf("Programa encerrado.\n");
                on = 0;
                break;

            default:
                printf("Opcao invalida!\n");
                break;
        }
    }

    return 0;
}