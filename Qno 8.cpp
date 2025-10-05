#include<stdio.h>
#include<math.h>
int main(){
	double I, S, M;
	
	printf("Enter the Intensity (I) of the Earthquake: ");
	scanf("%lf", &I);
	
	printf("Enter the Standard Reference Value (S): ");
	scanf("%lf", &S);
	
	if(S != 0){
		M = log10(I / S);
		
		printf("The magnitude of the earthquake is: %lf", M);
	}	
	else{
		printf("Enter a positive value.");
	}
	return 0;
}
