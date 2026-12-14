#include <stdio.h>
#include <stdbool.h>

int main(void){
	
	int x = 7.9;
	printf("X: %d\n", x);
	
	int price;
	printf("Enter Price of the Rolex:  ");
	scanf("%d", &price);
	printf("Each rolex Costs UGX: %d\n\n", price);
	
	bool take_away = false;
	printf("Take Away: %d", take_away);
	
	float cgpa;
	printf("\n\nEnter Your CGPA: ");
	scanf("%f", &cgpa);
	printf("CGPA GOT: %2f\n", cgpa);
	
	return 0;
}


