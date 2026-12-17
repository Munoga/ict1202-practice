#include <stdio.h>
#define PRICE 4500

int main(){
	
	int kilograms, cash, cost, change;
	printf("\n\nENTER NUMBER OF KILOGRAMS:  ");
	scanf("%d", &kilograms);
	
	cost = kilograms * PRICE;
	
	printf("ENTER CASH PAID:  ");
	scanf("%d", &cash);
	
	change = cash - cost;
	
	printf("\n\n--------------------\n");
	printf("COST:  %d", cost);
	printf("\nCHANGE:  %d\n", change);
	printf("--------------------\n\n");
	
	
	return 0;
}

