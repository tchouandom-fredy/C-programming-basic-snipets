#include<stdio.h>

int main()
{
	char Day[][20]={"Monday   ", "Tuesday  ", "Wednesday", "Thursday ", "Friday   ", "Saturday ", "Sunday   "};
	 printf("_________________________________________________________________________________________________________________\n");
	
    printf("|%s   |%s   |%s   |%s   |%s   |%s   |%s   |\n", Day[0], Day[1], Day[2], Day[3], Day[4], Day[5], Day[6]);
	
	return 0;
}

