#include "rgb_lcd.h"
#include "color.h"

    
 class Display {
   public:
   Display(){
    rgb_lcd.begin(16,2);
    rgb_lcd.clear()
   }

  void displayblock(struct namedColor color){
    rgb_lcd.setCursor(0,0);
    lcd.print(color.name);
  }

   void displayColor(struct statusColor stats[3]){  // array of 3 elements type Statuscolor
    // rgb_lcd.setCursor(0,1);
    // rgb_lcd.print("Blocks sorted :");
    rgb_lcd.setCursor(0,1);
    rgb_lcd.print("R:");
    rgb_lcd.print(r);
    rgb_lcd.print("G:");
    rgb_lcd.print(g);
    rgb_lcd.print("B;");
    rgb_lcd.print(b);


   }
 }