#include<stdio.h>
int main(){
	
	int n;
	
	printf("Enter a Number: ");
	scanf("%d", &n);
	
	printf("\n%d x 2 = %d",n , n << 1);
	printf("\n%d x 4 = %d",n , n << 2);
	printf("\n%d x 8 = %d",n , n << 3);

	return 0;
}
