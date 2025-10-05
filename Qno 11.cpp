#include<stdio.h>
#include<math.h>
int main(){
	
	double L, H, theta;
	
	printf("Enter the height of the building: ");
	scanf("%lf", &H);
	
	printf("Enter the angle of elevation: ");
	scanf("%lf", &theta);
	
	L = H / tan(theta);
	
	printf("The Length of the shadow is: %.2lf", L);
	
	return 0;
		
}

