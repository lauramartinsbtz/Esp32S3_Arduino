#include <controll.h>
#include <controll_display.h>
#include <controll_wifi.h>

// define o 18 com o atalho BUZZER para ligar 
#define BUZZER 18

WebServer server(80);

// BUZZER ---------------
void ligarBuzzer()
{
    digitalWrite(BUZZER, HIGH);
    display.clearDisplay();
    EscreverDisplay(0,0,1,"BUZZER LIGADO");

}

void desligarBuzzer()
{
    digitalWrite(BUZZER, LOW);
    display.clearDisplay();
    EscreverDisplay(0,0,1,"BUZZER DESLIGADO");
}


void setup()
{
  // Buzzer
    pinMode(BUZZER, OUTPUT);
    digitalWrite(BUZZER, LOW);

    AtivarWifi();

    server.on("/1", ligarBuzzer);
    server.on("/2", desligarBuzzer);
    
    server.begin();
}

void loop()
{
    server.handleClient();
}
