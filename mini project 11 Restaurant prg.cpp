#include <stdio.h>

int main(){
  int Selection;
  int a=0, b=0, c=0, d=0, e=0, f=0, g=0, h=0, i=0;
  int A, B, C, D, E, F, G, H, I, Total;
  do{
    printf("\n");
    printf("Welcome to Programming Restaurant. Please select your order\n");
    printf("1 - Ashu                       (500 Fcfa)\n");       //Displaying menu to customer
    printf("2 - Water fufu and Eru         (400 Fcfa)\n");
    printf("3 - Fufu and Vegetable         (500 Fcfa)\n");
    printf("4 - Chicken                    (400 Fcfa)\n");
    printf("5 - Fish                       (700 Fcfa)\n");
    printf("6 - Meat                       (500 Fcfa)\n");
    printf("7 - Okok                       (1000 Fcfa)\n");
    printf("8 - Rice                       (500 Fcfa)\n");
    printf("9 - Cornchaff                  (800 Fcfa)\n");
    printf("10- Quit\n");
    printf("\n");
    printf("Please enter your selection: ");       //Getting choice of user
    scanf("%d",&Selection);
    printf("\n");
    switch(Selection){
      case 1: printf("You have ordered Ashu, this will take 15 minutes\n");  //showing customer choice and  
              a++;                                                           //incrementing the number of plates
              break;
      case 2: printf("You have ordered Water fufu and Eru, this will take 12 minutes\n");
              b++;
              break;
      case 3: printf("You have ordered Fufu and Vegetable, this will take 18 minutes\n");
              c++;
			  break;
      case 4: printf("You have ordered Chicken, this will take 5 minutes\n");
              d++;
			  break;
      case 5: printf("You have ordered Fish, this will take 2 minutes\n");
              e++;
			  break;
      case 6: printf("You have ordered Meat, this will take 1 minute\n");
              f++;
			  break;
      case 7: printf("You have ordered Okok, this will take 10 minute\n");
              g++;
			  break;
	  case 8: printf("You have ordered Rice, this will take 1 minute\n");
              h++;
			  break;
	  case 9: printf("You have ordered Cornchaff, this will take 1 minute\n");
              i++;
			  break;
	  case 10: printf("Quiting Wait for your bill\n");
	          break; 		  		          
      default:
        printf("Wrong entry\n");
    }

  }while(Selection != 10);
  
  A = a * 500;      //Calculating the total per menu (choice * number of plates
  B = b * 400;
  C = c * 500;
  D = d * 400;
  E = e * 700;
  F = f * 500;
  G = g * 1000;
  H = h * 500;
  I = i * 800;
  
  printf("%d plates of Ashu                     (%d Fcfa)\n", a, A);   //Displaying bill to customer
  printf("%d plates of water fufu and Eru       (%d Fcfa)\n", b, B);   
  printf("%d plates of Fufu and Vegetables      (%d Fcfa)\n", c, C);
  printf("%d plates of Chicken                  (%d Fcfa)\n", d, D);
  printf("%d plates of Fish                     (%d Fcfa)\n", e, E);
  printf("%d plates of Meat                     (%d Fcfa)\n", f, F);
  printf("%d plates of Okok                     (%d Fcfa)\n", g, G);
  printf("%d plates of Rice                     (%d Fcfa)\n", h, H);
  printf("%d plates of Cornchaff                (%d Fcfa)\n", i, I);
  
  Total = A + B + C + D + E + F + G + H + I;   //Calculating total
  printf("\nTotal Price = %d Fcfa\n", Total);
  printf("Thank you, Enjoy your meal!\n");
  return 0;   
}









