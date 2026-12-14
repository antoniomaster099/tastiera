unsigned long tempoPrecedente = 0;
const unsigned long intervallo = 500;
bool statoMetronomo=false;
int pulsanti[]={13,12,11,10};
int led[]={9,8,7,6};

int buzzer=3;
int buzzermetronomo=2;

int conta=0;

void setup() {


  pinMode(buzzer,OUTPUT);
  pinMode(buzzermetronomo,OUTPUT);
 //per quelli che verranno se si vuole usare tutte e 7 le note il codice cambia togli i commenti
  for(int i=0;i<4;i++){
    pinMode(pulsanti[i],INPUT_PULLUP);
    pinMode(led[i],OUTPUT);
  }
  /*  for(int i=0;i<4;i++){
    pinMode(led[i],OUTPUT);
  }
  for(int i=0;i<7;i++){
    pinMode(pulsanti[i],INPUT_PULLUP);
  }
  */

}

void metronomo() {


  if (millis() - tempoPrecedente >= intervallo) {

    tempoPrecedente = millis();

    statoMetronomo = !statoMetronomo;

    digitalWrite(buzzermetronomo, statoMetronomo);
    digitalWrite(led[conta], statoMetronomo);

    if (statoMetronomo == false) {

      conta++;

      if (conta == 4) {
        conta = 0;
      }

    }

  }

}

void controllapulsanti(){

  
  if(digitalRead(pulsanti[0])==LOW){
    tone(buzzer,293);
  }

  else if(digitalRead(pulsanti[1])==LOW){
    tone(buzzer,293);
  }

  else if(digitalRead(pulsanti[2])==LOW){
    tone(buzzer,329);
  }

  else if(digitalRead(pulsanti[3])==LOW){
    tone(buzzer,349);
  }

/*
  else if(digitalRead(pulsanti[4])==LOW){
    tone(buzzer,392);
  }
    else if(digitalRead(pulsanti[3])==LOW){
    tone(buzzer,440);
  }
    else if(digitalRead(pulsanti[3])==LOW){
    tone(buzzer,494);
  }

*/
  else{
    noTone(buzzer);
  }

}
void loop() {
  metronomo();
  controllapulsanti();

}
