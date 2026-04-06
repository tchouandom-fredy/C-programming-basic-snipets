#include <stdio.h>
//Task iii A
int data[6][6]={{0,10,12,15,5,17},{10,0,11,19,9,18},{12,11,0,16,14,8},{15,19,16,0,13,7},{5,9,14,13,0,3},{17,18,8,7,3,0}};
char Classes[6][8]={"CLASS 1","CLASS 2","CLASS 3","CLASS 4","CLASS 5","CLASS 6"};
int main(){
int i,j,k;

for(i=0;i<6;i++)
{
	printf("%s\t",Classes[i]);
		printf("\t");
for(j=0;j<6;j++)
{
		printf("%d\t",data[i][j]);
}
printf("\n");
}
}
