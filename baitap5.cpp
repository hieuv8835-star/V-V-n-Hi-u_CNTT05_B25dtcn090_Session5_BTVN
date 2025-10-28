#include <stdio.h>

int main(){
	char c;
	printf("moi ban nhap c: ");
	scanf("%c", &c);

	if(c>='A' && c<='Z'){
		c=c+32;
		printf("chu cai tuong ung: %c", c);
	}else if(c>='a' && c<='z'){
		c=c-32;
		printf("chu cai tuong ung: %c", c);
	}else{
		printf("khong phai chu cai");
	}


	return 0;
}
