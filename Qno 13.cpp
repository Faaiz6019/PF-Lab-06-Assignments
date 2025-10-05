#include<stdio.h>
int main(){
	
	int n, count = 0;
	
	printf("Enter a Number: ");
	scanf("%d", &n);
	
	while(n > 0){
		
		if(n & 1){
			count++;
		}
		n = n >> 1;
	}
			printf("Number of 1s: %d", count);
		return 0;
	}
