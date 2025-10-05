#include<stdio.h>
int main(){
	
	int balance=50000;
	double amount;
	
	printf("Enter the withdraw amount: ");
	scanf("%d", &amount);
	
	while(balance > 0){
		
		printf("\nCurrent balance: %d\n", balance);
		printf("\nEnter amount to withdraw: ");
		scanf("%lf",&amount);
		
		if(amount>balance){
			printf("Insufficient Balance.");
		}
		else if(amount <= 0)
		{
			printf("Enter a Positive Amount.");
		}
		else{
			balance = balance-amount;
			printf("withdrawal successful. Available balance is: %d", balance);
		}
		}
		printf("\nBalance is zero.");
		return 0;
	}
