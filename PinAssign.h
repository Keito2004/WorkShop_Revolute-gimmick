#pragma once

#include<Arduino.h>

//Motor
constexpr int PWMA = 10;
constexpr int AIN1 = 12;
constexpr int AIN2 = 13;
constexpr int STBY = 11;
//Motor Encoder
constexpr int Motor_A = 2;
constexpr int Motor_B = 3;
//Gimmick Encoder
constexpr int Gimmick_A = 18;
constexpr int Gimmick_B = 19;
constexpr int Gimmick2_A = 20;
constexpr int Gimmick2_B = 21;

void PinInitialize();