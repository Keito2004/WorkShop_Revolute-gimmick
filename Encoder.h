#pragma once

#include<Arduino.h>
#include"PinAssign.h"

extern volatile long MotorEncCount;
extern volatile long GimmickEncCount;
extern volatile long Gimmick2EncCount;

void MotorEncCounter_A();
void MotorEncCounter_B();
void GimmickEncCounter_A();
void GimmickEncCounter_B();
void Gimmick2EncCounter_A();
void Gimmick2EncCounter_B();
void GetGimmickAngle(float angles[2]);
float GetMotorAngle();


