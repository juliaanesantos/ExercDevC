#include <stdio.h>
#include <math.h>



int main (void) {
	
float sal_mensal=0, total=0;
int horas=0;
	
printf("Salario mensal: ");
scanf("%f", &sal_mensal);
printf("Horas trabalhadas no mes: ");
scanf("%d", &horas);


total= sal_mensal / horas;

printf("Valor por hora %2.f", total);

return 0;
	
}
