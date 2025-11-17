#include <stdio.h>

float calcularMedia(int arrey[10]){
	int soma = 0;
	for(int i=0; i<10; i++){
		soma+=arrey[i];
	}
	
	return (float) soma / 10;
}


int acharMenor(int arrey[10]){
	int menor = arrey[0];
	for(int i =0; i<10; i++){
		if(menor > arrey[i]){
			menor = arrey[i];
		}
	}
	
	return menor;
}


int acharMaior(int arrey[10]){
	int maior = arrey[0];
	for(int i =0; i<10; i++){
		if(maior < arrey[i]){
			maior = arrey[i];
		}
	}
	
	return maior;
}


int contarPares(int arrey[10]){
	int quantidade = 0;
	
	for(int i=0; i<10; i++){
		if(arrey[i]%2==0){
			quantidade++;
		}
	}
	
	return quantidade;
}


int main(){
	int arrey[10];
	
	for(int i=0; i<10; i++){
		arrey[i] = i;
	}
	
	
	printf("\n");

	printf("Media:%f\n", calcularMedia(arrey));
	printf("Menor:%d\n", acharMenor(arrey));
	printf("Maior:%d\n", acharMaior(arrey));
	printf("Quantidade de pares:%d\n", contarPares(arrey));

	return 0;
}
