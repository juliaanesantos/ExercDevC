//17) Ler as notas da 1a. e 2a. avaliações de um aluno. Calcular a média aritmética simples e escrever
//uma mensagem que diga se o aluno foi ou não aprovado (considerar que nota igual ou maior que 6 o
//aluno é aprovado). Escrever também a média calculada. 

#include <stdio.h>
#include <locale.h>

int main(){
	setlocale(LC_ALL, "Portuguese");
	
	float n1, n2, media;
	
	printf("Nota 1: ");
	scanf("%f", &n1);
	printf("Nota 2: ");
	scanf("%f", &n2);
	
	media= (n1+n2) / 2;
	
		printf("Media do aluno: %.2f\n", media);

	if(media>=6){
		printf("Aluno aprovado!");
	}else{
		printf("Aluno reprovado!");
	}
	
	
}
