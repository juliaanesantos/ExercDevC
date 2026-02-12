#include <stdio.h>
#include <locale.h>
#include <math.h>

//12) Escreva um algoritmo para ler uma temperatura em graus Fahrenheit, calcular e escrever o valor
//correspondente em graus Celsius (baseado na fórmula abaixo):

int main(){
	
	setlocale(LC_ALL, "Portuguese");
	
	float GrauF, GrauC;
	
	printf("A temperatura em graus Fahrenheit é: ");
	scanf("%f", &GrauF);
	
	GrauC = (5.0 / 9.0) * (GrauF - 32);
	
	printf("O grau Celsius é: %.fºC", GrauC );

	
}
