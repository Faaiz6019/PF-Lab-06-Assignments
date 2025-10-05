#include<stdio.h>
int main(){
	
	int n, quarter=0, dimes=0, nickel=0, pennies=0;
	
	printf("Enter amount in cents: ");
	scanf("%d", &n);
	
		while(n >= 25){
			quarter++;
			n = n - 25;
		}
				while(n >= 10){
			dimes++;
			n = n - 10;
		}
				while(n >= 5){
			nickel++;
			n = n - 5;
		}
				while(n >= 1){
			pennies++;
			n = n - 1;
		}
	
	printf("\nQuarters: %d", quarter);
	printf("\nDimes: %d", dimes);
	printf("\nNickel: %d", nickel);
	printf("\nPennies: %d", pennies);
	return 0;
}
