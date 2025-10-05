#include<stdio.h>
int main(){

	int a, b;
	
	printf("Enter A: ");
	scanf("%d", &a);
	
	printf("Enter B: ");
	scanf("%d", &b); 
	
	printf("\nBefore swapping: A = %d and B = %d", a, b);
	
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	
	printf("\nAfter swapping: A = %d and B = %d", a, b);
	
	return 0;
		
}
