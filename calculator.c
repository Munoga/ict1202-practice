#include <stdio.h>

int main(){
	
	int num1, num2, sum, diff, product, remainder, quotient;
	
	printf("\n\nENTER FIRST NUMBER:  ");
	scanf("%d", &num1);
	
	printf("ENTER SECOND NUMBER:  ");
	scanf("%d", &num2);
	
	sum = num1 + num2;
	diff = num1 - num2;
	product = num1 * num2;
	remainder = num1 % num2;
	quotient = (float)num1 / num2;
	
	printf("%d + %d = %d\n", num1, num2, sum);
	printf("%d - %d = %d\n", num1, num2, diff);
	printf("%d * %d = %d\n", num1, num2, product);
	printf("%d %% %d = %d\n", num1, num2, remainder);
	printf("%d / %d = %f\n", num1, num2, quotient);
	
	
	return 0;
}

