#include<stdio.h>
#include<math.h>
int main(){
	 
	double total, n=250.50;
	int P;
	
	printf("Enter the Number of Participants: ");
	scanf("%d", &P);
	
	printf("\nActual Amount: %lf", n*P);
	
	total = ceil(n*P);
	
	printf("\nTotal Amount (Rounded Up): %lf", total);
	return 0;
}
