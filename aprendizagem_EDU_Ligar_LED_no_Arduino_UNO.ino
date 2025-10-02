// C++ code para ligar um LED no arduino UNO

//  configuração do pino 13 do LED.

int ledPin=13; 

void setup()
{

  // Função de configuração de entrada e saida de dados do arduino UNO. 

  // o Led está configurado como saída
  
  pinMode(ledPin, OUTPUT); 
}

void loop()
{
  digitalWrite(ledPin, HIGH); //   ligar led
  delay(1000); // Wait for 1000 millisecond(s) // tempo do led ligado 
  digitalWrite(ledPin, LOW); // desligar led
  delay(1000); // Wait for 1000 millisecond(s) 
}
