#include<stdio.h>
int main(){
	float a, b;
	char op;
	
	printf("Nhap a \n");
	scanf("%f", &a);
	printf("Nhap b \n");
	scanf("%f", &b);
	printf("Nhap toan tu (+, -, *, /): \n");
	scanf(" %c", &op);
	
	switch (op) {
		case '+':
			printf("Ket qua: %.2f + %.2f = %.2f \n",a,b,a+b);
			break;
		case '-':
			printf("Ket qua: %.2f - %.2f = %.2f \n",a,b,a-b);
			break;
		case '*':
			printf("Ket qua: %.2f * %.2f = %.2f \n",a,b,a*b);
			break;
		case '/':
			if(b==0){
				printf("Loi: khong the chia cho 0 \n");
			}else{
			printf("Ket qua: %.2f / %.2f = %.2f \n",a,b,a/b);
		    }
			break;	
	    default:
		    printf("Loi: toan tu khong hop le \n");		
	}
	
	
	return 0;
}
