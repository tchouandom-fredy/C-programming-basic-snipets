/**
 * Dates.c
 *
 * Determine whether a 2nd-millenium date entered by the user is valid
 */

#include <stdio.h>

int main(){
  int month, day, year;    //date read in from user
  int daysInMonth;         //number of days in the month
  int monthValid, yearValid, dayValid;   //true if input from user is valid
  int leapYear;            //true if user's year is a leap year
  
  printf("Enter your date (DD MM YYYY)\n"); //Get integer month, day, and year from user
  scanf("%d%d%d", &day, &month, &year);

  
  if(day >= 0 && day <= 31)//Check to see if day is valid
  {
  	printf("Correct day entry\n");
  	dayValid = 1;
  }
  else
  {
    printf("Invalid day entry!!!\n");
  }
  if(month >= 0 && month <= 12)//Check to see if month is valid
  {
  	printf("Correct month entry\n");
  	monthValid = 1;
  }
  else
  {
    printf("Invalid month entry!!!\n");
  }
  if(year >= 1000 && year <= 1999)//Check to see if year is valid
  {
  	printf("Correct Year entry\n");
  	yearValid = 1;
  }
  else
  {
    printf("Invalid year entry!!!\n");
  }
  if(year %4 == 0 && year %100 != 0 || year %400 == 0)   //Determine whether its a leap year
    {
    	printf("This year is a leap year\n");
	}
	else
	{
    	printf("This year is not a leap year\n");
	}
  
   switch(month)                     //Determine number of days in month
    {
        case 1 :                  // Set of 31 days month
        case 3 :
        case 5 :
		case 7 :
    	case 8 :
	    case 10: 
	    case 12 :
	    	 daysInMonth = 31;  
             break;
        case 4 :                 // Set of 30 days month
        case 6 :
		case 9 :
        case 11 : 
            daysInMonth = 30;
             break;
        case 2 :
        	if(year %4 == 0 && year %100 != 0 || year %400 == 0)
               {
                	daysInMonth = 29;  //29 days case february is in a leap year	
            	}
            	else{
            	daysInMonth = 28;   //28 days case february is not in a leap year
				}
        break;
       
        default :
             daysInMonth = 0;  //If entry is incorrect
             break;
    }
    if(daysInMonth == day) //User number of days in month to check to see if day is valid
    {
    	printf("Your number of days for this month is coorect\n"); 
		if(monthValid == 1 && yearValid == 1 && dayValid == 1) //Determine whether date is valid and print appropriate message
        printf("Date is Valid");
	}
	else
	{
		printf("Invalid number of days");
	}
  return 0;   
}



		

