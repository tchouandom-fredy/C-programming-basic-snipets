#include <stdio.h>
//Task 2 i
int codes[10]={1111110,0110000,1101101,1111001,0110011,
               1011011,1011111,1110000,1111111,1111011,};
            
char grid[7][5];
			 
//Task 2 ii
void initgrid(char A[][5])
{
	for(int i=0; i<7; i++)
	{
		for(int j=0; j<5; j++)
		{
			A[i][j]='\0';
		}
	}
}

//Task 2 iii
void fillSegment(char A[][5], int s)
{
	switch(s)
	{
		case 1://segment a
			for(int i=1; i<=3; i++)
			{
				A[0][i]='#';
			}
			break;
		case 2://segment b 
			for(int i=1; i<=2; i++)
			{
				A[i][4]='#';
			}
			break;
		case 3://segment c
			for(int i=4; i<=5; i++)
			{
				A[i][4]='#';
			}
			break;
		case 4://segment d
			for(int i=1; i<=3; i++)
			{
				A[6][i]='#';
			}
			break;
		case 5://segment e
			for(int i=4; i<=5; i++)
			{
				A[i][0]='#';
			}
			break;
		case 6://segment f
			for(int i=1; i<=2; i++)
			{
				A[i][0]='#';
			}
			break;
		case 7://segment g
			for(int i=1; i<=3; i++)
			{
				A[3][i]='#';
			}
			break;							
    }
}
//Task 2 iv 
void fillAll(char A[][5], int code)
{
	int segment = 7;
	do
	{
	    int bit = code%10;
    	if(bit==1)
	    {
	    	fillSegment(A, segment);
	    }
	    code = code/10;
    	segment--;
    }while(code!=0);
}
//Task 2 v
void doDisplay(char A[][5])
{
	for(int i=0; i<7; i++)
	{
		for(int j=0; j<5; j++)
		{
			printf("%2.5c", A[i][j]);
		}
		printf("\n");
	}
}
//Task 2 vi
int main()
{
	int number, reverse, d;
	printf("Enter a Number");
	scanf("%d", &number);
	while(number!=0)
	{
		reverse = (reverse*10) + (number%10);
		number = number/10;
	}
	while(reverse!=0)
	{
		d = reverse%10;
		fillAll(grid, codes[d]);
		reverse = reverse/10;
		
		doDisplay(grid);
		initgrid(grid);
		
	}
}



























