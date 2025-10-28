#include <stdio.h>
int main(){
	int age;
	float ticket;
	printf("nhap tuoi");
	scanf("%d" , &age);
	if( age < 6){
		printf("mien phi ticket");
	}else if(age >=6 && age <=18){
		ticket = 20 * 0.5;
	}else if(age > 18 && age <=60){
	ticket = 20;
	}else if ( age > 60){
	ticket = 20 * 0.7;
	}
	printf("so tien ve phai tra : %f", ticket);
	return 0;





		
	
	
	
}
