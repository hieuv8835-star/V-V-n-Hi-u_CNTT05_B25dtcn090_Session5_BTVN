#include <stdio.h>
int main(){
	float n;
	printf("nhap diem trung binh : ");
	scanf("%f", &n);
	if(n < 5 ){
		printf("hoc luc yeu");
		}else if ( n >= 5){
			printf("hoc luc trung binh");
	}else if ( n >= 6.5){
		printf("hoc luc kha ");
	}else if (n >=8){
		printf("hoc luc trung binh");
	}
	return 0;
}
