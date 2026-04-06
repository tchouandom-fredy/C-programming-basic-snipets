/**
 * File:  DaysInMonth.c
 * Purpose:  Prints the number of days in a month
 *           
 */
#include <stdio.h>;

int main() {
    int Month, Year;
    printf("Please enter a month number: "); //Get user month
    scanf("%d",&Month);
    printf("Please enter the year: ");  //Get user year
    scanf("%d",&Year);
    switch(Month)
    {
        case 1 :                  // Set of 31 days month
        case 3 :
        case 5 :
		case 7 :
    	case 8 :
	    case 10: 
	    case 12 :
             printf("This month has 31 days\n");  
             break;
        case 4 :                 // Set of 30 days month
        case 6 :
		case 9 :
        case 11 : 
             printf("This month has 30 days\n");
             break;
        case 2 : 
              if(Year %4 == 0 && Year %100 != 0 || Year %400 == 0)
               {
                	printf("This month has 29 days\n");   //29 days case february is in a leap year
                	
            	}
            	else{
            		printf("This month has 28 days\n");    //28 days case february is not in a leap year
				}
        break;
       
        default :
             printf("This was not a month number within range 1-12\n");  //If month entry is incorrect
             break;
    } //case
    if(Year %4 == 0 && Year %100 != 0 || Year %400 == 0)   // condition for a leap year
    	printf("This year is a leap year");
    	
	else
    	printf("This year is not a leap year");
	
    return 0;
}    
