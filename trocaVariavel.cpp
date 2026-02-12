//1) Escreva um algoritmo que armazene o valor 10 em uma variável A e o valor 20 em uma variável B.
//A seguir (utilizando apenas atribuições entre variáveis) troque os seus conteúdos fazendo com que o
//valor que está em A passe para B e vice-versa. Ao final, escrever os valores que ficaram armazenados
//nas variáveis. 

#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	int a=10, b=20, c;
	
	printf("Valor de A é: %d\n", a);
	printf("Valor de B é: %d", b);
	
	printf("\n----------------Depois da troca de conteúdo------------------------\n");
	
	c=a;
	a=b;
	b=c;
	
	printf("A é %d\n", a);
	printf("B é %d", b);
	
	
	
}
