#include <stdio.h>
#include <stdlib.h>

#define PORTA 00
#define PORTB 00
#define PORTC 00

int main(int argc, char* argv[]){
  
}

void loop(void){
  while(;;){
    if((*PORTA & 0b1000000) > 0)
      FAN1_PIN = 1;
    else
      FAN1_PIN = 0;
  }
}
