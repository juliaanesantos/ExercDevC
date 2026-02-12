#include <stdio.h>
#include <locale.h>

//19) Ler dois valores (considere que não serão lidos valores iguais) e escrever o maior deles. 


int main(){
	setlocale(LC_ALL, "Portuguese");
	float v1, v2;
	
	
	printf("Digite um numero para v1: ");
	scanf("%f", &v1);
	printf("Digite um numero para v2: ");
	scanf("%f", &v2);
			
		while(v1==v2){
			printf("O v2 é igual ao v1, precisa digitar um valor diferente!!");
			printf("\nDigite um numero para v2: ");
			scanf("%f", &v2);
		}
		
		if(v1>v2){
			
			printf("O v1 é maior que o v2. ");
		}else{
				printf("O v2 é maior que v1.");
			}
	}
