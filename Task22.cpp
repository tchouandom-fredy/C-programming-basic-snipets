#include<stdio.h>
int main(){
	const double PI = 3.14159;
	int radius, radius1, radius2;
	double area1, area2, circumference1, circumference2, a, c, a1, c1;
	float A1, A2, C1, C2;
	radius = 10;                                                   //Variable definition
	
	area1 = PI*radius*radius;                                      //Formula for area
	circumference1 = 2*PI*radius;                                  //Formula for circumference
	printf("The area of the circle with radius %d is %5.2f\n, radius", area1);
	printf("the circumference of the circle with radius %d is %5.2f\n", radius, circumference1);
	radius = 20;
	area2 = PI*radius*radius;
	circumference2 = 2*PI*radius;
	printf("The area of the circle with radius %d is %5.2f\n", radius, area2);
	printf("the circumference of the circle with radius %d is %5.2f\n", radius, circumference2);
	
	a = area2/area1;                                               //Area change
	printf("factor through which area grew is %5.2f\n", a);
	c = circumference2/ circumference1;                            //circumference change
	printf("factor through which circumference grew is %5.2f\n", c);
	
	printf("Enter a value for the radius\n");                      //Obtaining user radius
	scanf("%d", &radius1);
	radius2 = 2*radius1;                                           //Multiplying the radius by 2
	A1 = PI*radius1*radius1; 
	A2 = PI*radius2*radius2;                                       //obtaining both areas
	C1 = 2*PI*radius1;                    
	C2 = 2*PI*radius2;                                             //obtaining both circumference
	a1 = A2/A1;
	c1 = C2/C1;
	printf("The area of the circle with radius %d is %5.2f\n", radius1, A1);
	printf("the circumference of the circle with radius %d is %5.2f\n", radius1, C1);
	printf("The area of the circle with radius %d is %5.2f\n", radius2, A2);
	printf("the circumference of the circle with radius %d is %5.2f\n", radius2, C2);
	printf("factor through which area grew is %5.2f\n", a1);
	printf("factor through which circumference grew is %5.2f\n", c1); //factor of growth displyed
	return 0;
}
