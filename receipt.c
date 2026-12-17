#include <stdio.h>
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define TAKE_AWAY_PRICE 1000

int main(void){
	
	int rolex,rolex_cost,eggs,egg_cost,take_away_cost,total_cost;
	
	printf("\n\n===== WELCOME TO MAAMA SARAH'S RESAURANT ====\n");
//	printf("-----------------------------------");
	printf("ENTER NUMBER OF ROLEXES:  ");
	scanf("%d", &rolex);
	rolex_cost = rolex * ROLEX_PRICE;
	
	printf("ENTER NUMBER OF EXTRA EGGS:  ");
	scanf("%d", &eggs);
	egg_cost = eggs * EGG_PRICE;
	
	take_away_cost = rolex * TAKE_AWAY_PRICE;
	
	total_cost = rolex_cost + egg_cost + take_away_cost;
	
	printf("\n\n===== MAAMA SARAH RESTAURANT =====\n");
	printf("-------------------------------------\n");
	printf("ROLEX: \t\t\t\t%d", rolex);
	printf("\nEXTRA EGGS: \t\t\t%d", eggs);
	printf("\nTAKE AWAY COST: \t\t%d", take_away_cost);
	printf("\nTOTAL COST: \t\t\t%d", total_cost);
	printf("\n-------------------------------------");
	printf("\n\t\t\t\tThank You For Supporting Us\n\n");
	
	
	return 0;
}


