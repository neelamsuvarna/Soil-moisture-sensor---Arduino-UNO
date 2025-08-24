int soil_pin = A0;
int soil_feed;
int buzzer = 4;


void setup(){
  Serial.begin(9600);
  pinMode(buzzer, OUTPUT);
  pinMode(soil_pin, INPUT);
}

void loop(){
  soil_feed = analogRead(soil_pin);
  Serial.print("The moisture level in the soil :");
  Serial.println(soil_feed);
   Serial.println("The water level is low");
  
  if (soil_feed >= 350){
    tone(buzzer, 1000);
     Serial.println("The water level is high");
  }
  else {
     noTone(buzzer);
  }
}
