#include <stdio.h>
#include <locale.h>

//13) Faça um algoritmo que leia três notas de um aluno, calcule e escreva a média final deste aluno.
//Considerar que a média é ponderada e que o peso das notas é 2, 3 e 5. Fórmula para o cálculo da média
//final é: 

int main(){
	
	setlocale(LC_ALL, "Portuguese");
	
	float n1, n2, n3, MF;
	
	printf("Qual a nota 1 do aluno? ");
	scanf("%f", &n1);
	printf("Qual a nota 2 do aluno? ");
	scanf("%f", &n2);
	printf("Qual a nota 3 do aluno? ");
	scanf("%f", &n3);
	
	MF = (n1 * 2 + n2 * 3 + n3 * 5) / 10;
	 
	printf("A media final do aluno é de: %.1f", MF);
	
}
