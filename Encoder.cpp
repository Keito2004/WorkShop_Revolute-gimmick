#include "Encoder.h"

volatile long MotorEncCount = 0;
volatile long GimmickEncCount = 0;
volatile long Gimmick2EncCount = 0;

void MotorEncCounter_A(){
    if(digitalRead(Motor_A) == 1){
        if(digitalRead(Motor_B) == 1){
            MotorEncCount++;
        } else{
            MotorEncCount--;
        }   
    }else{
        if(digitalRead(Motor_B) == 0){
            MotorEncCount++;
        }else{
            MotorEncCount--;
        }
    }
}

void MotorEncCounter_B(){
    if(digitalRead(Motor_B) == 1){
        if(digitalRead(Motor_A) == 0){
            MotorEncCount++;
        }else{
            MotorEncCount--;
        }
    }else{
        if(digitalRead(Motor_A) == 1){
            MotorEncCount++;
        }else{
            MotorEncCount--;
        }
    }
}

void GimmickEncCounter_A(){
    if(digitalRead(Gimmick_A) == 1){
        if(digitalRead(Gimmick_B) == 1){
            GimmickEncCount++;
        } else{
            GimmickEncCount--;
        }   
    }else{
        if(digitalRead(Gimmick_B) == 0){
            GimmickEncCount++;
        }else{
            GimmickEncCount--;
        }
    }
}

void GimmickEncCounter_B(){
    if(digitalRead(Gimmick_B) == 1){
        if(digitalRead(Gimmick_A) == 0){
            GimmickEncCount++;
        } else{
            GimmickEncCount--;
        }   
    }else{
        if(digitalRead(Gimmick_A) == 1){
            GimmickEncCount++;
        }else{
            GimmickEncCount--;
        }
    }
}

void Gimmick2EncCounter_A(){
    if(digitalRead(Gimmick2_A) == 1){
        if(digitalRead(Gimmick2_B) == 1){
            Gimmick2EncCount++;
        } else{
            Gimmick2EncCount--;
        }   
    }else{
        if(digitalRead(Gimmick2_B) == 0){
            Gimmick2EncCount++;
        }else{
            Gimmick2EncCount--;
        }
    }
}

void Gimmick2EncCounter_B(){
    if(digitalRead(Gimmick2_B) == 1){
        if(digitalRead(Gimmick2_A) == 0){
            Gimmick2EncCount++;
        } else{
            Gimmick2EncCount--;
        }   
    }else{
        if(digitalRead(Gimmick2_A) == 1){
            Gimmick2EncCount++;
        }else{
            Gimmick2EncCount--;
        }
    }
}

float GetMotorAngle() {
  long count;
  noInterrupts();
  count = MotorEncCount;
  interrupts();

  return count * 360.0f / 1496.0f;
}

void GetGimmickAngle(float angles[2]){
    long count, count2;
    noInterrupts();
    count = GimmickEncCount;
    count2 = Gimmick2EncCount;
    interrupts();

    constexpr float countsPerRev1 = 1306.0f; //回転ギミックエンコーダのパルス数（4逓倍なので×4）
    constexpr float countsPerRev2 = 2388.0f;
    angles[0] = count * 360.0f / countsPerRev1;
    angles[1] = count2 * 360.0f / countsPerRev2;
}
