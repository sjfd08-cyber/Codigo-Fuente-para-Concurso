#include<LiquidCrystal.h> // biblioteca LCD 16x2

LiquidCrystal lcd(11,10,9,8,7,6);
int Boton1= 2;
int Boton2= 3;
int Boton3= 4;
int Boton4= 5;

int Motor1= A0;
int Motor2= A1;
int Motor3= A2;
int Motor4= A3;

void setup()
{

lcd.begin(16, 2);
lcd.setCursor(4,0);
lcd.print("Pastilla");
lcd.setCursor(5,1);
lcd.print("a elegir:");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);

lcd.print("Boton 1");
lcd.setCursor(5,1);
lcd.print("8hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 2");
lcd.setCursor(6,1);
lcd.print("12hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 3");
lcd.setCursor(7,1);
lcd.print("24hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 4");
lcd.setCursor(5,1);
lcd.print("Inyeccion");
delay(2000);
lcd.clear();
lcd.setCursor(0,0);
lcd.print("Presione un boton");
lcd.setCursor(1,1);

lcd.print("1:8 2:12 3:24 4:I");
delay(2000);

pinMode(Boton1, INPUT_PULLUP);
pinMode(Boton2, INPUT_PULLUP);
pinMode(Boton3, INPUT_PULLUP);
pinMode(Boton4, INPUT_PULLUP);

pinMode(Motor1, OUTPUT);
pinMode(Motor2, OUTPUT);
pinMode(Motor3, OUTPUT);
pinMode(Motor4, OUTPUT);

}

void loop()
{

if(digitalRead(Boton1)==0)// if(!digitalRead(Botao1))
{

lcd.clear();
lcd.setCursor(3,0);
lcd.print("Dispensando:");
lcd.setCursor(5,1);
lcd.print("");

delay(2000);
lcd.clear();
lcd.setCursor(3,0);
lcd.print("Aguarde un");
lcd.setCursor(5,1);
lcd.print("momento");
digitalWrite (Motor1, HIGH);
delay(10000);
digitalWrite (Motor1, LOW);
lcd.clear();
lcd.setCursor(1,0);
lcd.print("Pastilla lista");
delay(5000);
lcd.clear();

lcd.setCursor(4,0);
lcd.print("Pastilla");
lcd.setCursor(5,1);
lcd.print("a elegir");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 1");
lcd.setCursor(5,1);
lcd.print("8hrs");
delay(2000);

lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 2");
lcd.setCursor(6,1);
lcd.print("12hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 3");
lcd.setCursor(7,1);
lcd.print("24hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 4");
lcd.setCursor(5,1);
lcd.print("Inyeccion");
delay(2000);
lcd.clear();
lcd.setCursor(0,0);
lcd.print("Presione un boton");
lcd.setCursor(1,1);
lcd.print("1:8 2:12 3:24 4:I");
delay(2000);

}

{
if(digitalRead(Boton2)==0)// if(!digitalRead(Botao2))
{
lcd.clear();
lcd.setCursor(3,0);
lcd.print("Preparando:");
lcd.setCursor(6,1);
lcd.print("");
delay(2000);
lcd.clear();
lcd.setCursor(3,0);
lcd.print("Aguarde un");
lcd.setCursor(5,1);
lcd.print("momento");
digitalWrite (Motor2, HIGH);
delay(10000);
digitalWrite (Motor2, LOW);
lcd.clear();
lcd.setCursor(1,0);
lcd.print("Pastilla lista");
delay(5000);
lcd.clear();

lcd.setCursor(4,0);
lcd.print("Pastilla");
lcd.setCursor(5,1);

lcd.print("a elegir:");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 1");
lcd.setCursor(5,1);
lcd.print("8hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 2");
lcd.setCursor(6,1);
lcd.print("12hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 3");
lcd.setCursor(7,1);
lcd.print("24hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 4");
lcd.setCursor(5,1);
lcd.print("Inyeccion");
delay(2000);

lcd.clear();
lcd.setCursor(0,0);
lcd.print("Presione un boton");
lcd.setCursor(1,1);
lcd.print("1:8 2:12 3:24 4:I");
delay(2000);
}
}
{
if(digitalRead(Boton3)==0)// if(!digitalRead(Botao2))
{
lcd.clear();
lcd.setCursor(3,0);
lcd.print("Preparando:");
lcd.setCursor(7,1);
lcd.print("");
delay(2000);
lcd.clear();
lcd.setCursor(3,0);
lcd.print("Aguarde un");
lcd.setCursor(5,1);
lcd.print("momento");
digitalWrite (Motor3, HIGH);
delay(10000);
digitalWrite (Motor3, LOW);
lcd.clear();

lcd.setCursor(1,0);
lcd.print("Pastilla lista");
delay(5000);
lcd.clear();

lcd.setCursor(4,0);
lcd.print("Pastilla");
lcd.setCursor(5,1);
lcd.print("a elegir:");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 1");
lcd.setCursor(5,1);
lcd.print("8hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 2");
lcd.setCursor(6,1);
lcd.print("12hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 3");
lcd.setCursor(7,1);

lcd.print("24hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 4");
lcd.setCursor(5,1);
lcd.print("Inyeccion");
delay(2000);
lcd.clear();
lcd.setCursor(0,0);
lcd.print("Presione un boton");
lcd.setCursor(1,1);
lcd.print("1:8 2:12 3:24 4:I");
delay(2000);
}
}
{
if(digitalRead(Boton4)==0)// if(!digitalRead(Botao2))
{
lcd.clear();
lcd.setCursor(3,0);
lcd.print("Preparando:");
lcd.setCursor(5,1);
lcd.print("");
delay(2000);
lcd.clear();

lcd.setCursor(3,0);
lcd.print("Aguarde un");
lcd.setCursor(5,1);
lcd.print("momento");
digitalWrite (Motor4, HIGH);
delay(10000);
digitalWrite (Motor4, LOW);
lcd.clear();
lcd.setCursor(1,0);
lcd.print("Pastilla lista");
delay(5000);
lcd.clear();

lcd.setCursor(4,0);
lcd.print("Pastilla");
lcd.setCursor(5,1);
lcd.print("a elegir:");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 1");
lcd.setCursor(5,1);
lcd.print("8hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);

lcd.print("Boton 2");
lcd.setCursor(6,1);
lcd.print("12hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 3");
lcd.setCursor(7,1);
lcd.print("24hrs");
delay(2000);
lcd.clear();
lcd.setCursor(5,0);
lcd.print("Boton 4");
lcd.setCursor(5,1);
lcd.print("Inyeccion");
delay(2000);
lcd.clear();
lcd.setCursor(0,0);
lcd.print("Presione un boton");
lcd.setCursor(1,1);
lcd.print("1:8 2:12 3:24 4:I");
delay(2000);
}
}
}