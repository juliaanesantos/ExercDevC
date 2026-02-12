#include <stdio.h>
#include <locale.h>

//14) Ler um valor e escrever a mensagem É MAIOR QUE 10! se o valor lido for maior que 10, caso
//contrário escrever NÃO É MAIOR QUE 10

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	int valor;
	
	printf("Escreva um numero: ");
	scanf("%d", &valor);
	
	if(valor>10){
		printf("O valor é maior que 10!");
		
	} else printf("O valor não é maior que 10");
	
}
