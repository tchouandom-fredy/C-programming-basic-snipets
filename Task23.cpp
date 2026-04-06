#include <stdio.h>
int main(){
	   int door, window, Adoors;
				float Awindows;
				const int Adoor = 2;    //const area of one door
				const float Awindow = 1.5, litre = 95;     /*const area of one 
				window and area painted by one litre of paint*/
			 float length, width, areaWall;
				double areaPainted, Litres;
			 
			 printf("Enter the lenght of your wall\n");
			 scanf("%f", &length);
			 printf("Enter the width of your wall\n");
			 scanf("%f", &width);
			 printf("Enter the number of doors wall\n");
			 scanf("%d", &door);
			 printf("Enter the number of your windows\n");
			 scanf("%d", &window);
			 
			 areaWall = length*width;                        //Area of wall without doors and window
			 Adoors = Adoor*door;                            //total area of doors
			 Awindows = Awindow*window;                      //total area of windows
			 areaPainted = areaWall-(Adoors+Awindows);       //Final area to be painted
			 printf("Area to be painted is 5.2%f\n", areaPainted);   
			 Litres = areaPainted/litre;                      //Litres of paint required
			 printf("This requires %5.2f litres of paint", Litres);
			 return 0;		
}
