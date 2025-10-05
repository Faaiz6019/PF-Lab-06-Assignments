#include<Stdio.h>
int main(){
	
	int num, sum=0;
	
	while(num > 0){
		
	printf("\nEnter a Number: ");
	scanf("%d", &num);
		
	sum = sum + num;
	
	printf("\nThe Sum is: %d", sum);
	}
	
	return 0;
}



