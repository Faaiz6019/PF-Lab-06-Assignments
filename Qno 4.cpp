#include<stdio.h>
int main(){
	int num,original,remainder,result=0;	
	printf("Enter a Number:");
	scanf("%d", &num);
	original=num;
	while(num !=0){
		remainder=num % 10;
		result+= remainder*remainder*remainder;
		num/=10;
	}
	if(result==original){
		printf("%d is an Armstong Number.",original);
	}
	else{
		printf("%d is not an Armstrong Number.",original);
	}
	return 0;
}
