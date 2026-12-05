#include"PinAssign.h"
#include"Encoder.h"

void PinInitialize(){
    digitalWrite(STBY, LOW);
    pinMode(STBY, OUTPUT);
    pinMode(AIN1, OUTPUT);
    pinMode(AIN2, OUTPUT);
    pinMode(PWMA, OUTPUT);

    pinMode(Motor_A, INPUT);
    pinMode(Motor_B, INPUT);

    attachInterrupt(digitalPinToInterrupt(Motor_A),MotorEncCounter_A, CHANGE);
    attachInterrupt(digitalPinToInterrupt(Motor_B),MotorEncCounter_B, CHANGE);

    pinMode(Gimmick_A, INPUT);
    pinMode(Gimmick_B, INPUT);
    
    attachInterrupt(digitalPinToInterrupt(Gimmick_A),GimmickEncCounter_A, CHANGE);
    attachInterrupt(digitalPinToInterrupt(Gimmick_B),GimmickEncCounter_B, CHANGE);

    pinMode(Gimmick2_A, INPUT);
    pinMode(Gimmick2_B, INPUT);
    
    attachInterrupt(digitalPinToInterrupt(Gimmick2_A),Gimmick2EncCounter_A, CHANGE);
    attachInterrupt(digitalPinToInterrupt(Gimmick2_B),Gimmick2EncCounter_B, CHANGE);
}