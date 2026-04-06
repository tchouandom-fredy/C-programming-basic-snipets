     /**
 * File: BaseConvert.c
 * Purpose: Convert base 10 numbers to another base
 * (at most 4 digits in the other base). The 
 * base 10 number and the base are input.
 */
#include <stdio.h>
#include  <string.h>
#include <math.h>
    int main() {
        
        int base; // the new base
        int base10Num; // the number in base 10
        int maxNumber; //the maximum number that will fit 
                        // in 4 digits in the new base
        int baseBNum;
        int place0;  //digit in the first (base^0) place
        int place1;  //digit in the base^1 place
        int place2;  //digit in the base^2 place
        int place3;  //digit in the base^3 place
        
         // the number in the new base
        
        // read in the base 10 number and the base
        printf("Welcome to:\n");
        printf("Base Conversion program\n");
        printf("Please enter a base (2 - 9): ");
        scanf("%d",&base);
        
        maxNumber = pow(base, 4) - 1 ;// Compute the maximum base 10 number that will fit in 4 digits
        printf("The max decimal number for conversion is %d\n", maxNumber);// in the new base and tell the user what range the number they
        // want to convert must be in
        
        printf("Please enter a base 10 number to convert: ");
        scanf("%d",&base10Num);
        
        place0 = base10Num % base;             // Do the conversion (see nodes in lab)
        base10Num = base10Num / base;
        place1= base10Num % base;
        base10Num = base10Num / base;
        place2 = base10Num % base;
        base10Num = base10Num / base;
        place3 = base10Num % base;
        base10Num = base10Num / base;
        
       
        baseBNum = place3*1000 + place2*100 + place1*10 + place0;// the number in the new base
       
        printf("The base %d equivalent is : %d", base, baseBNum);  // the number in the new base
        return 0;
    }
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
