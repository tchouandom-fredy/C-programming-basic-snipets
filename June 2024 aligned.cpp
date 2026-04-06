
#include <stdio.h>
#include "aligned.h"

TBoard c4grid;

int player=0;  
int const ROWS=5, COLS=5;
//char A[5][5];
char disc;
int col, done, played_disc, stop;

void display_grid(TBoard A)
{
	for(int i=0; i<ROWS; i++)
	{
		printf("%d", i+1);
		for(int j=0; j<COLS; j++)
		{
			printf("%-3c", A.cells[i][j]);
		}
		printf("\n\n");
	}
	printf(" ");
	for(int j=0; j<COLS; j++)
		{
			printf("%-3d", j+1);
		}
		printf("\n");
}
int drop_disc(TBoard *A,int col, char disc)
{
	done =0;
	int i = ROWS;
	if(col>=1 && col<=COLS)
	{
		while(done != 1 && i>0)
		{
			if(A->cells[i][col]==' ')
			{
				A->cells[i][col]=disc;
				done =1;
			}
			i--;
		}
	}
	else
	{
		done = -1;
	}
	return done;
}
void play_game()
{
	stop =0, played_disc=0, player=0;
	empty_grid(&c4grid);
do
{
		if(player%2==0)
		{
			printf("Its player 1 turn Enter the column number");
			scanf("%d", &col);
			disc='X';
		}else
		{
		    printf("Its player 2 turn Enter the column number");
			scanf("%d", &col);
			disc='O';	
		}
		
	done = drop_disc(&c4grid, col, disc);
	
	if(done==1)
	{
		display_grid(c4grid);
		player++;
		played_disc++;
	}
	else if(done==0)
	{
		printf("Chosen  column is full!\n");
	}
	else
	{
		printf("Invalid column number!\n");
	}
	
	int aligned = is_aligned(c4grid);
	if(aligned==1 && disc=='X')
	{
		printf("Game Over! 1 wins!\n");
		stop = 1;
	}
	else if(aligned==1 && disc=='O')
	{
		printf("Game Over! 2 wins!\n");
		stop = 1;
	}
	else
	{
		printf("Error: Unknowned Player type disc \n");
	}
}while(stop==1 || played_disc < 25);
if(stop==0)
{
	printf("Game Over its a Tie");
}
}

int main()
{
	display_grid(c4grid);
	play_game();
	return 0;
}


 

























