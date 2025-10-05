#include<stdio.h>
#include<math.h>
int main(){
	
	double P, r, n, t, A;
	
	printf("\nEnter the Principal Amount (P): ");
	scanf("%lf", &P);
	
	printf("\nEnter the annual interest rate (r): ");
	scanf("%lf", &r);
	
	printf("\nEnter the number of times interest is compounded per year (n): ");
	scanf("%lf", &n);
	
	printf("\nEnter the number of years (t): ");
	scanf("%lf", &t);
	
	A = P * pow((1 + r / n), n * t);
	
	printf("\nFuture Value of investment (A) is: %lf", A);
	return 0;
}
