#include <stdio.h>

int main(){
	
	int marks;
	
	printf("\nENTER STUDENT MARKS:  ");
	scanf("%d", &marks);
	
	if (marks >= 80 && marks <= 100){
		printf("\nGRADE: A");
	} else if (marks >= 70 && marks <= 79){
		printf("\nGRADE: B");
	}else if (marks >= 60 && marks <= 69){
		printf("\nGRADE: C");
	}else if (marks >= 50 && marks <= 59){
		printf("\nGRADE: D");
	}else if (marks >= 40 && marks <= 49){
		printf("\nGRADE: F");
	} else{
		printf("\nINVALID MARKS ENTERED: ");
	}
	
	return 0;
}


