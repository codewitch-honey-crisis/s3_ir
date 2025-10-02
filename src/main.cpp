#include <Arduino.h>

#include "esp32-rmt-ir.h"
void setup() {
  Serial.begin(115200);
    irTxPin = 16;
}
/*
  http://www.remotecentral.com/cgi-bin/mboard/rc-discrete/thread.cgi?5780
  https://github.com/z3t0/Arduino-IRremote/issues/263
  
  IR Codes
  
  Samsung TV
  Power SAMSUNG 0xE0E09966  On Only
  Power SAMSUNG 0xE0E040BF  Toggle
  CH+   SAMSUNG 0xE0E048B7
  CH-   SAMSUNG 0xE0E008F7
  V+    SAMSUNG 0xE0E0E01F
  V-    SAMSUNG 0xE0E0D02F
  Mute  SAMSUNG 0xE0E0F00F
  0xE0E0F00F = Mute
  0xE0E0E01F = Vol+
  0xE0E0D02F = Vol-
  0xE0E0BE41 = TV
  0xE0E0A35C = HDMI4 (Android)
  0xE0E09966 = Power On
  0xE0E09768 = HDMI1
  0xE0E09669 = PC
  0xE0E07D82 = HDMI2 (Satellite)
  0xE0E0619E = Component
  0xE0E043BC = HDMI3 (Freeview)
  0xE0E040BF = Power Toggle
  0xE0E037C8 = AV
  0xE0E021DE = EXT1
  0xE0E019E6 = Power Off
*/
void loop() {
	sendIR(SAM, 0xE0E040BF, 32, 1, 1); //protocol, code, bits, bursts, repeats
	delay(1000);
	
}
