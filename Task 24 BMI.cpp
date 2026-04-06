#include<stdio.h>
int main()
{
	float length, weight, BMI;
	int Ideal_BMI = 25;
	float Ideal_Weight, Weight_Loss;
	
	printf("Enter your Weight in KG \n");  //Getting weight
	scanf("%f", &weight);
	printf("Enter your length in KG \n");  //Getting lenght
	scanf("%f", &length);
	
	BMI = weight/ (length*length);   //Computing BMI
	printf("Your  Body Mass Index is %f\n", BMI);
	
	if(BMI>20 && BMI<25)
	{
		printf("Tou have a Normal Weight\n");
	}
	
	Ideal_Weight = Ideal_BMI*(length*length);
	printf("You Ideal Weight is %f Kg\n", Ideal_Weight);
	Weight_Loss = weight - Ideal_Weight; //Computing excess weight
	
	if(Weight_Loss<0)
    	printf("You have to gain %f Kg\n", -1*Weight_Loss);
	else
	printf("You have to lose %f Kg\n", Weight_Loss);
	
	return 0;
}
