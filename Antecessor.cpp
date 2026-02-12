#include<stdio.h>

//5) Escreva um algoritmo para ler um valor (do teclado) e escrever (na tela) o seu antecessor. 


int main(){
	int n, valor;
	
	printf("Digite um numero: ");
	scanf("%d", &n);
	
	valor= n-1;
	
	printf("O antecessor do %d eh: %d ", n, valor);
	
	
}
