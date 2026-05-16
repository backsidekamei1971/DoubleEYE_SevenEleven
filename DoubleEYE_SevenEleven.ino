/*
 Name:		TouchTest.ino
 Created:	2019-12-25 12:52:14 AM
 Author:	Michael
*/

// the setup function runs once when you press reset or power the board

#include <Arduino.h>

#include <SPI.h>

#include <Adafruit_GFX.h>
#include <Waveshare4InchTftShield.h>

// Assign human-readable names to some common 16-bit color values:
#define	BLACK   0x0000
#define	BLUE    0x001F
#define	RED     0xF800
#define	GREEN   0x07E0
#define CYAN    0x07FF
#define MAGENTA 0xF81F
#define YELLOW  0xFFE0
#define WHITE   0xFFFF

namespace
{
    Waveshare4InchTftShield Waveshield;
}

void setup() 
{
    SPI.begin();
    Waveshield.begin();

    Waveshield.setRotation(1);
    Waveshield.setTextSize(2);
    Waveshield.print("Let's Draw!");

    Waveshield.setRotation(0);

    Waveshield.fillRect(0, 0, 80, 80, YELLOW); 
    Waveshield.setCursor(5,5);
    Waveshield.setTextColor(BLACK);
    Waveshield.print("CLEAR");

    Waveshield.fillRect(0, 80, 80, 80, MAGENTA);
    Waveshield.fillRect(0, 160, 80, 80, GREEN);
    Waveshield.fillRect(80,0,88,80, WHITE);
}

int i = 0;

// the loop function runs over and over again until power down or reset
void loop()
{
    Waveshield.setRotation(0);
    //  Get raw touchscreen values.
    TSPoint p = Waveshield.getPoint();

    //  Remaps raw touchscreen values to screen co-ordinates.  Automatically handles
    //  rotation!
    Waveshield.normalizeTsPoint(p);



    //  Now that we have a point in screen co-ordinates, draw something there.
   // Waveshield.fillCircle(p.x, p.y, 3, BLUE);

    Waveshield.setRotation(1);
    Waveshield.setCursor(5,25);
    Waveshield.setTextColor(WHITE);
    Waveshield.print("x=");
    Waveshield.print(p.x);
    Waveshield.print("  y=");
    Waveshield.print(p.y);
delay(100);
    Waveshield.setCursor(5,25);
    Waveshield.setTextColor(BLACK);
    Waveshield.print("x=");
    Waveshield.print(p.x);
    Waveshield.print("  y=");
    Waveshield.print(p.y);

    Waveshield.setRotation(0);

    if (p.x <= 80 && p.y <= 80 && p.x > 0 ) {
    Waveshield.fillScreen(BLACK);

    Waveshield.setRotation(1);
    Waveshield.setTextSize(2);
    Waveshield.setCursor(5,5);
    Waveshield.setTextColor(WHITE);
    Waveshield.print("Let's Draw!");

    Waveshield.setRotation(0);
    Waveshield.fillRect(0, 0, 80, 80, YELLOW); 

    Waveshield.setRotation(0);
    Waveshield.setCursor(5,5);
    Waveshield.setTextColor(BLACK);
    Waveshield.print("CLEAR");
    Waveshield.fillRect(0, 80, 80, 80, MAGENTA);
    Waveshield.fillRect(0, 160, 80, 80, GREEN);
    Waveshield.fillRect(80, 0, 80, 80, WHITE);
    }

    if (p.x <= 80 && p.y <= 160 && p.x > 0 && p.y >= 80 ) {
    Waveshield.fillRect(0, 80, 80, 80, MAGENTA);
    Waveshield.fillCircle(200, 200, 40, MAGENTA);
    Waveshield.fillCircle(200, 400, 40, MAGENTA);
    }

    if (p.x <= 80 && p.y <= 240 && p.x > 0 && p.y >= 160 ) {
    Waveshield.fillRect(0, 160, 80, 80, GREEN);
    Waveshield.fillCircle(200, 200, 40, GREEN);
    Waveshield.fillCircle(200, 400, 40, GREEN);
    }

    if (p.x <= 160 && p.y <= 80 && p.x > 80 && p.y >= 0 ) {
    Waveshield.fillRect(80, 0, 80, 80, WHITE);
    Waveshield.fillCircle(200, 200, 40, WHITE);
    Waveshield.fillCircle(200, 400, 40, WHITE);
    }
}
