#include <stdio.h>
#include <stdlib.h>

//functions are defined below
void sayhello(){
     printf("Hello\n");
}
void saywelcome(char name1[10], char name2[10]){
     printf("Welcome %s and %s\n", name1 , name2);
}
int square(int num){
    int answer;
    answer = num * num;
    return answer;
}
int cube(int num)
{
	int answer;
	answer = num*num*num;
	return answer;
}
float area(float radius)
{
	int A;
	A = 3.14*radius*radius;
	return A;
}
int main(){
    //This is where the methods are actually called
    int squared, cubed;
	float areas;
    sayhello();
    saywelcome("Alicia", "Camille");
    squared = square(4);
    printf("4 squared is %d\n" , squared);
    cubed = cube(4);
    printf("4 cubed is %d\n" , cubed);
    areas = area(4);
    printf("Area or a circle of radiu 4 is %f\n" , areas);
    
    return 0;
}


