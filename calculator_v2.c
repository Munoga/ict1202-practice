#include <stdio.h>

int main(){
	int option;
	float results, num1, num2, sum, diff, product, quot;
	
	printf("\nENTER FIRST NUMBERS:  ");
	scanf("%d", &num1);
	
	printf("\nENTER SECOND NUMBERS:  ");
	scanf("%d", &num2);
	
	printf("\n1. ADD\n2. SUB\n3. MULT\n4. DIV\n\n");
	scanf("%d", &option);
	
	if (option == 1){
		results = num1 + num2;
		printf("\nRESULTS:  %.2f\n", results);
	} else if (option == 2){
		results = num1 - num2;
		printf("\nRESULTS:  %.2f\n", results);
	} else if (option == 3){
		results = num1 * num2;
		printf("\nRESULTS:  %.2f\n", results);
	} else if (option == 4){
		results = num1 / num2;
		printf("\nRESULTS:  %.2f\n", results);
	} else {
		printf("\nINVALID OPTION SELECTED  ");
	}
	
}

