#include"PinAssign.h"

void MotorEncCounter_A();
void MotorEncCounter_B();
void GimmickEncCounter_A();
void GimmickEncCounter_B();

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
}