double value = 515.80;
double amps = 0;



void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  analogReference(DEFAULT);
  analogRead(A0);

}

void loop() {
  // put your main code here, to run repeatedly:
  //515 = 0, 522 = 2
  value = (analogRead(A0) * 0.4) + (value * 0.6);
  amps = (value - 515.80) * 0.35;
  Serial.print(value);
  Serial.print(" raw, ");
  Serial.print(amps);
  Serial.println(" amps");
  delay(1000);
}

D0, D1 = TX, RX
D2, D3 - SCL, SDA

Temp0 = A0
Temp1 = A2
Temp2 = A4
Voltage0 = A1
Voltage1 = A3
Voltage2 = A5
Voltage3 = A9

Fan0 = 9
Fan1 = 10
Fan2 = 5


SampleEnable (VSE)
SRClock (SRCLK)
SRClear (SRCLR)
SRData (RDATA)
RClk (RCLK)