#include <stdio.h>
#include <locale.h>

//15) Ler um valor e escrever se é positivo ou negativo (considere o valor zero como positivo). 

int main(){
	setlocale(LC_ALL, "Portuguese");
	int n;
	
	printf("Escreva um numero:");
	scanf("%d", &n);
	
	if(n>0){
		printf("O numero é positivo!");
	}else{
		printf("O numero é negativo!");
	}
	
}
