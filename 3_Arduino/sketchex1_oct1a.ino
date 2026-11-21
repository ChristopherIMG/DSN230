#include <Adafruit_CircuitPlayground.h>

void setup() {
  // put your setup code here, to run once:
  CircuitPlayground.begin();
}


void loop() {
  //Mesure de la temperature en continu
  float temp = CircuitPlayground.temperature();
  //Temperature en bas de 29 donne bleu fixe
  if (temp < 29) {
    //chaque lumiere est bleu
    for (int i = 0; i < 10; i++) {
      // Lumieres bleus fixes
      CircuitPlayground.setPixelColor(i, 50, 40, 150);
    }
    //Temperature entre 29-30 degrees C fait animation bleu et rouge intermittent
  } else if (temp >= 29 && temp < 30) {
    //LED paires rouges impaires bleues
    for (int i = 0; i < 10; i++) {
      if (i % 2 == 0) {
        CircuitPlayground.setPixelColor(i, 50, 40, 150);
      } else {
        CircuitPlayground.setPixelColor(i, 200, 40, 0);
        
          }
        }
        delay(150);
        for (int i = 0; i < 10; i++) {
          if (i % 2 == 0) {
            CircuitPlayground.setPixelColor(i, 200, 40, 0);
          } else {
            CircuitPlayground.setPixelColor(i, 50, 40, 150);
      }
    }
    delay(150);
  } else if (temp >= 30 && temp < 31) {
    //Temperature entre 29-30 degrees C fait animation LED rouges intermittantes
    for (int i = 0; i < 10; i++) {
      if (i % 2 == 0) {
        CircuitPlayground.setPixelColor(i, 0, 0, 0);
      } else {
        CircuitPlayground.setPixelColor(i, 200, 40, 0);
        
          }
        }
        delay(150);
        for (int i = 0; i < 10; i++) {
          if (i % 2 == 0) {
            CircuitPlayground.setPixelColor(i, 200, 40, 0);
          } else {
            CircuitPlayground.setPixelColor(i, 0, 0, 0);
      }
    }
    delay(150);
  } else if (temp >= 31 && temp < 32) {
    //LED rouges fixes en haut de 32 degrees
    for (int i = 0; i < 10; i++) {
      // Lumieres rouges fixes
      CircuitPlayground.setPixelColor(i, 200, 40, 0);
    }
  }
}

