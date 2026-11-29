#include "rgb_lcd.h"
    

    
 class Display {
   public:
   Display(){
    rgb_lcd.begin(16,2);
    rgb_lcd.clear()
   }
   void displaystatus(int r ,int g , int b  ){
    rgb_lcd.setCursor(0,0);
    rgb_lcd.print("Blocks sorted :");
    rgb_lcd.setCursor(0,1);
    rgb_lcd.print("R:");
    rgb_lcd.print(r);
    rgb_lcd.print("G:");
    rgb_lcd.print(g);
    rgb_lcd.print("B;");
    rgb_lcd.print(b);


   }
 }