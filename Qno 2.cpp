#include<stdio.h>
int main(){
	
	int N, i;
	
	printf("Enter a Number: ");
	scanf("%d", &N);
	
	for(i=1; i<=10; i++){
		
		printf("\n%d x %d = %d", N, i, N * i);
	}
	return 0;
}
