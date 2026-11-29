// I// Implement class Solenoid
// private variables for the pin 
// in the constructor pass tha pin as parameter
// write function update() which updates the state and executes it based on micros()executes it based on micros()
class Solenoid {
   
  private :
  int pin ;
  bool active ;
  int starttime;
  int time ;

 public : 

  Solenoid(int _pin){
    pin = _pin ;
    active = false ;
    starttime = 0;
    pinMode(pin,OUTPUT);
   }

   void trigger(int _time){
     time = _time ;
     starttime = milis();
     active = true ;
     digitalWrite(pin,HIGH);
   }
   void update(){
    if(active){
      if(milis()-starttime>time){
        digitalWrite(pin,LOW);
        active = false;
      }
    }
   }
 

}
