#include <stdio.h>
int main(){
	float temp;
	printf("Enter the temperature");
	scanf("%f", &temp);
	
	if(temp >= 80 && temp<95)
	   printf("Swimming");	
	else if(temp >=60 && temp <80)
		 printf("Tenis");
	else if(temp >=40 && temp <60)
		 printf("Golf");
	else if( temp <40 && temp >20)
		 printf("Skiing");
	else if(temp <20 || temp >95)
		printf("Visit our shops");
	return 0;	
}
