#include <stdio.h>

int main(void){
	
	int marks;
	printf("ENTER YOUR MARKS:  ");
	scanf("%d", &marks);
	
	if (marks >= 50 && marks <= 100){
		printf("You Have Passed! \n");
		printf("Congratulations \n");
	} else if (marks >= 0 && marks <= 49) {
		printf("You Have Failed\n");
		printf("Unfortunately, You Will Have to Retake\n");
	} else{
		printf("\nINVALID MARKS ENTERED\n");
	}
	
	return 0;
}


