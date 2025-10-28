#include <stdio.h>
int main(){
	float income , tax;
	printf("nhap so thu nhap : ");
	scanf("%f", &income);
	if( income <= 5){
		tax = income * 0.05;
	}else if (income >5 && income <=10){
		tax = income * 0.1;
	}else if (income >10){
	tax = income * 0.15;
}
	printf("thue phai dong la : %.2f", tax);
	return 0;
}
