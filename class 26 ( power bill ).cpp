#include<stdio.h>
int main(){
	int a;
	printf("Enter no of units :");
	scanf("%d" ,&a);
	
	if(a<100){
	printf(" charge per unit = 40$\n Power bill = $%d dollars" , a*40);}
	else if(a>=100 && a<180){
	printf(" charge per unit = 50$\n Power bill = %$d dollars" , a*50);}
	else if(a>=180 && a<260){
	printf("charge per unit = 60$\n Power bill = $%d dollars" , a*60);}		
	else if(a>=260 && a<310){
	printf("charge per unit = 70$\n Power bill = $%d dollars" , a*70);}
	else if(a>=310 && a<400){
	printf("charge per unit = 80$\n Power bill = $%d dollars" , a*80);}
	else if(a>=400 && a<500){
	printf("charge per unit = 90$\n Power bill = $%d dollars" , a*90);}
	else printf("charge per unit = 100$ \nPower bill = $%d dollars" , a*100);
	return 0;
}
