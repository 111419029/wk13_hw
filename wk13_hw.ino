/*
  Melody

  Plays a melody

  circuit:
  - 8 ohm speaker on digital pin 8

  created 21 Jan 2010
  modified 30 Aug 2011
  by Tom Igoe

  This example code is in the public domain.

  https://docs.arduino.cc/built-in-examples/digital/toneMelody/
*/

#include "pitches.h"

// notes in the melody:
int melody[] = {
  NOTE_DS4,
  NOTE_F4,
  NOTE_FS4,
  NOTE_GS4,
  NOTE_AS4,
  NOTE_DS5,
  NOTE_CS5,
  NOTE_AS4,
  NOTE_DS5,
  NOTE_AS4,
  NOTE_GS4,
  NOTE_FS4,
  NOTE_F4,
  NOTE_DS4,
  NOTE_F4,
  NOTE_FS4,
  NOTE_GS4,
  NOTE_AS4,
  NOTE_GS4,
  NOTE_FS4,
  NOTE_F4,
  NOTE_DS5,
  NOTE_F4,
  NOTE_FS4,
  NOTE_F4,
  NOTE_DS5,
  NOTE_D4,
  NOTE_F4
};

// note durations: 4 = quarter note, 8 = eighth note, etc.:
int noteDurations[] = {
  8, 8, 8, 8, 4, 8, 8, 4, 4, 8, 8, 8, 8, 8, 8, 8, 8, 4, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8
};

void setLight(short noteFreqency){
  for(char i = 2; i <= 11; i++){
    if (i == 8)
      continue;
    digitalWrite(i, LOW);
  }
  switch(noteFreqency){
  case NOTE_D4:
    digitalWrite(2, HIGH);
    break;
  case NOTE_DS4:
    digitalWrite(3, HIGH);
    break;
  case NOTE_F4:
    digitalWrite(4, HIGH);
    break;
  case NOTE_FS4:
    digitalWrite(5, HIGH);
    break;
  case NOTE_GS4:
    digitalWrite(6, HIGH);
    break;
  case NOTE_AS4:
    digitalWrite(7, HIGH);
    break;
  case NOTE_B4:
    digitalWrite(9, HIGH);
    break;
  case NOTE_CS5:
    digitalWrite(10, HIGH);
    break;
  case NOTE_DS5:
    digitalWrite(11, HIGH);
    break;
  }
}

void playBadApple(){
  for (int thisNote = 0; thisNote < 28; thisNote++) {
    int noteDuration = 1000 / noteDurations[thisNote];
    tone(8, melody[thisNote], noteDuration);

    setLight(melody[thisNote]);

    int pauseBetweenNotes = noteDuration * 1.30;
    delay(pauseBetweenNotes);
    noTone(8);
  }
}

void setup() {
  for(char i = 2; i <= 11; i++){
    if (i == 8)
      continue;
    pinMode(i, OUTPUT);
    // digitalWrite(i, HIGH);
  }
  // delay(500);

  playBadApple();
}

void loop() {
  // tone(8, 1000, 2147483647);
}
