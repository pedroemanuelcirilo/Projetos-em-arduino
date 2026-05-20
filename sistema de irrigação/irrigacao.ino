#include <DHT.h>
#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);
int sensorchuva - A1;
int irrigacao = 4;

void setup() {
Serial.begin(9600);
dht.begin();
pinMode(irrigacao, OUTPUT);

}

void loop() {
float temperatura = dht.readTemperature();

float umidade = dht.readHumidity();

int clima = analogRead(sensorchuva);
bool chuva = false;

if (clima < 500){
  chuva = true;
}
Serial.println("----ATUALIZAÇAO----")

Serial.print("temperatura: ");
Serial.print(temperatura);
Serial.println(" C°");

Serial.print("umidade: ");
Serial.print(umidade);
Serial.println(" %");

Serial.print("esta chovendo");
Serial.print(chuva);

if umidade < 70 && !chuva){
  digitalWrite(irrigacao, HIGH);
  Serial.println("irrigação ligada");
}
else if(temperatura > 30 && !chuva){
  digitalWrite(irrigacao, HIGH);
  Serial.println("irrigação ligada");
  
}
else{
    digitalWrite(irrigacao, LOW);
  Serial.println("irrigação desligada");

}
if (chuva){
  Serial.println("chovendo");
}
else {
  Serial.println("não está chovendo");
}
delay(1000);
}
