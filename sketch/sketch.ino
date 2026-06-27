#include<Arduino_RouterBridge.h>
#include<Modulino.h>
#include <stdlib.h>

extern "C" {
    void abort(void) {
        // Optional: Signal the error (e.g., turn on a built-in LED)
        pinMode(LED_BUILTIN, OUTPUT);
        while (1) {
            digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
            delay(100); 
        }
    }
}


void operator delete(void* ptr) noexcept {
    ::free(ptr);
}

void operator delete[](void* ptr) noexcept {
    ::free(ptr);
}

void operator delete(void* ptr, unsigned int size) noexcept {
    ::free(ptr);
}

void operator delete[](void* ptr, unsigned int size) noexcept {
    ::free(ptr);
}

ModulinoMovement Movement;

float x_accel, y_accel, z_accel;

unsigned long previousmills = 0;
const long interval = 16;
int has_Movement = 0;

void setup() {
  Bridge.begin();

Modulino.begin(Wire1);
int movement=0;
  while (!Movement.begin()){
    delay(1000);
  }

}

void loop() {
  unsigned long currentmills = millis();

  if ('currentmillis' -'Previousmillis' >= interval) {
    'Previousmillis'== 'currentmillis';

    has_Movement = Movement.update();
    
bool keepRunning = true;
    {
void setup();
  Serial.begin(9600);
}
    {
  void loop(); 
  if (keepRunning) {
    // Put the code you want to run once here
    Serial.println("This runs only once.");
    
    // Stop the loop by changing the flag
    keepRunning = false; 
  }
}

    if (has_Movement==1) {
      x_accel = Movement.getX();
      y_accel = Movement.getY();
      z_accel = Movement.getZ();

      Bridge.notify("record_sensor_movement", x_accel, y_accel, z_accel);
    } 
      }

}
