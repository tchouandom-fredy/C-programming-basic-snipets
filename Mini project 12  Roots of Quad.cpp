#include<stdio.h>
#include<math.h>
int main()
{
	int a, b, c;
	float Det, R1, R2, real, imag; //variable definition
	
	printf("Enter the values of a,b,c \n");  //Getting values from user
	scanf("%d%d%d", &a, &b, &c);
	
	Det=(b*b)-(4*a*c);  //calculating determinant
	
	if (Det == 0)           //Condition for equal roots
	{
	   printf("Equation has aqual Roots\n");	
	   R1 = R2 = -b/(2*a);
	   printf("Roots are %.2f ant %.2f", R1, R2);
	}
	else if(Det > 0)    //Condition for real and distinct roots
	{
		R1 = (-b + sqrt(Det))/(2*a);
		R2 = (-b - sqrt(Det))/(2*a);
		printf("Roots are %.2f ant %.2f", R1, R2);
	}
	else if(Det < 0)   //Condition for complex roots
	{
		real = -b/(2*a);   //Calculating the real part
		imag = sqrt(-Det)/(2*a);   //Calculating the imaginary part
		// Displaying results adding i to the imaginary part to account for its complex nature
		printf("Roots are %.2f+%.2fi ant %.2f-%.2fi", real, imag, real, imag);  
	}
	return 0;
}
