#include <stdio.h>
//6) Escreva um algoritmo para ler as dimensões de um retângulo (base e altura), calcular e escrever a
//área do retângulo. 


int main(){
	
float base, alt, area;

printf("Qual a base de um retangulo? ");
scanf("%f", &base);

printf("Qual a altura de um retangulo? ");
scanf("%f", &alt);

area= base * alt;

printf("A area eh: %2.f ", area);


}
