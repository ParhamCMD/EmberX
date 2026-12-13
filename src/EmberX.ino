
#include <RobotixInnoBot.h>

/*
  ==========================================
                  EmberX
           Firefighting Robot
  ==========================================

  Hardware Layout (Top View):

  MOTORS:
  - Motor 1: Left rear wheel motor.
  - Motor 2: Right rear wheel motor.
  - Motor 3: Fan motor used for fire suppression.

  SENSORS:
  - IR Sensor 1: Front-left sensor, near Motor 1.
                  Used for line tracking.
  - IR Sensor 2: Front-right sensor, near Motor 2.
                  Used for line tracking.
  - IR Sensor 3: Located next to the fan motor.
                  Intended for fire-related detection.

  - LDR Sensor: Connected to Port 1.
                Used by the current program for fire detection.

  NOTE:
  IR Sensor 3 is part of the robot's hardware layout,
  but it is not currently used in this program.
  Fire detection currently uses the LDR sensor.

  ==========================================
*/

RobotixInnoBot bot;

// Motor names
#define LEFT_MOTOR   bot.motor_1
#define RIGHT_MOTOR  bot.motor_2
#define FAN_MOTOR    bot.motor_3

// Sensor thresholds
const int LINE_THRESHOLD = 675;
const int FIRE_THRESHOLD = 580;

// Timing
const unsigned long MONITOR_INTERVAL = 200;
const unsigned long FAN_DURATION = 2000;

// Robot states
bool fireDetected = false;
bool fanActive = false;

// Timers
unsigned long monitorTimer = 0;
unsigned long fanTimer = 0;


void setup() {

  bot.begin();
  Serial.begin(115200);

  // Initialize sensors
  bot.rjLdrInit(bot.port_1);
  bot.rjIrInit(bot.port_1);
  bot.rjIrInit(bot.port_2);

  // LCD startup message
  bot.clearLCD();
  bot.drawString(10, 4, "EmberX", FONT_SMALL);

}


void loop() {

  unsigned long currentTime = millis();

  // Serial monitor update
  if (currentTime - monitorTimer >= MONITOR_INTERVAL) {

    monitorTimer = currentTime;

    bot.addModToMonitor(bot.port_1);
    Serial.println(bot.getMonitorData());

  }


  // Read line tracking sensors
  int ir1 = bot.rjIrRead(bot.port_1);
  int ir2 = bot.rjIrRead(bot.port_2);


  // Fire suppression mode
  if (fanActive) {

    // Stop both driving motors
    bot.setMotorSpeed(LEFT_MOTOR, 0);
    bot.setMotorSpeed(RIGHT_MOTOR, 0);

    // Stop the fan after the selected duration
    if (currentTime - fanTimer >= FAN_DURATION) {

      bot.setMotorSpeed(FAN_MOTOR, 0);

      fanActive = false;
      fireDetected = false;

    }

    return;
  }


  // Check for fire
  if (!fireDetected) {

    if (bot.rjLdrRead(bot.port_1) > FIRE_THRESHOLD) {

      fireDetected = true;

    }

  }


  // Start fire suppression
  if (fireDetected) {

    bot.setMotorSpeed(LEFT_MOTOR, 0);
    bot.setMotorSpeed(RIGHT_MOTOR, 0);

    bot.setMotorSpeed(FAN_MOTOR, -250);

    fanTimer = currentTime;
    fanActive = true;

    return;
  }


  // Line following system
  if (ir1 < LINE_THRESHOLD && ir2 < LINE_THRESHOLD) {

    bot.setMotorSpeed(LEFT_MOTOR, 0);
    bot.setMotorSpeed(RIGHT_MOTOR, 0);

  }

  else if (ir1 > LINE_THRESHOLD) {

    bot.setMotorSpeed(LEFT_MOTOR, -70);
    bot.setMotorSpeed(RIGHT_MOTOR, 0);

  }

  else if (ir2 < LINE_THRESHOLD) {

    bot.setMotorSpeed(LEFT_MOTOR, 0);
    bot.setMotorSpeed(RIGHT_MOTOR, -100);

  }

  else {

    bot.setMotorSpeed(LEFT_MOTOR, -100);
    bot.setMotorSpeed(RIGHT_MOTOR, -70);

  }

}
