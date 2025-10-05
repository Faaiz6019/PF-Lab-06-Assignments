#include<stdio.h>
int main (){
	int i,n;
	unsigned long long factorial = 1;
	printf("Enter number of participants: ");
	scanf("%d",&n);
	for(i=1; i<=n; i++){
		factorial=factorial*i;
	}
	printf("Total arrangements (factorial of %d): %llu",n, factorial);
	return 0;
}
