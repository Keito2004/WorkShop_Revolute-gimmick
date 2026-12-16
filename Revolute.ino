// 定電圧電源12V 2Aで動作
#include<math.h>
#include "PinAssign.h"
#include "DriveMotor.h"
#include "Encoder.h"

constexpr int StepCount = 3;

const float thresholds[StepCount] = {120.0f, 240.0f, 360.0f};

// 現在のDriveMotor()はmm指定
const float rotations[StepCount] = {100.0f, 50.0f, 50.0f};

bool reached[StepCount] = {false, false, false};
bool executed[StepCount] = {false, false, false};

void setup(){
    Serial.begin(115200);
    PinInitialize();//ピン配置
}

void loop() {

  // 終了条件
  if(Serial.available() > 0){
    char EndCommand = Serial.read();
    if(EndCommand == 'q'){
      Endprogram();
    }
  }

  UpdateMotor();

  float gimmickAngles[2];

  GetGimmickAngle(gimmickAngles);

  float gimmickAngle1 = gimmickAngles[0];
  float gimmickAngle2 = gimmickAngles[1];

  Serial.print("Gimmick1:  ");
  Serial.print(gimmickAngle1);
  Serial.print(", ");
  Serial.print("Gimmick2:  ");
  Serial.print(gimmickAngle2);
  Serial.print(", ");
  Serial.print("Gimmick1: ");
  Serial.print(GimmickEncCount);
  Serial.print(", ");
  Serial.print("Gimmick2: ");
  Serial.println(Gimmick2EncCount);



  // 一度超えた基準は、角度を戻しても記録を残す
  for (int i = 0; i < StepCount; i++) {
    if (gimmickAngle1 >= thresholds[i] || gimmickAngle2 >= thresholds[i]) {
      reached[i] = true;
    }
  }

  // 動作中は次の指令を出さない
  if (IsMotorMoving()) {
    return;
  }

  // 未実行の指令を1つだけ開始
  for (int i = 0; i < StepCount; i++) {
    if (reached[i] && !executed[i]) {
      DriveMotor(rotations[i]);
      executed[i] = true;
      break;
    }
  }
}