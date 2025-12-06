#include<stdio.h>
#include<math.h>
int main(){
	double a , b ,c , dis , r1,r2,rlp,imgp; //r1=Root 1 , r2 = Root 2 , rlp = Real part , imgp = Imaginery part; dis = discriminant
	printf("Enter coefficients a , b , c :");
	scanf("%lf%lf%lf", &a,&b,&c);
	dis = b*b-(4*a*c);
	if(dis>0){
		r1 = (-b+sqrt(dis))/(2*a);
		r2 = (-b-sqrt(dis))/(2*a);
		printf("Root 1 =%.2lf and Root 2 =%.2lf",r1,r2);
	}
	else if(dis==0){
		r1=r2 =-b/(2*a);
		printf("Root 1 = Root 2 = %.2lf", r1);
	}
	else {
		rlp = -b/(2*a);
		imgp = sqrt(dis)/(2*a);
		printf("Root 1 = %.2lf + %.2lf and Root 2 = %.2lf - %.2lf" , rlp,imgp,rlp,imgp);
	}
	return 0;
}
