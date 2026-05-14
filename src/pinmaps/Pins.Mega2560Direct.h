// Pins.Mega2560Direct.h
// Eigene Pinmap fuer altes OnStep auf Arduino Mega2560
// Direkte Verdrahtung ohne Shield
//
// Axis1 = RA  : STEP=2, DIR=5, EN=8
// Axis2 = DEC : STEP=3, DIR=6, EN=9

#pragma once

#if !defined(__AVR_ATmega2560__)
  #error "Wrong processor for this configuration!"
#endif

// =========================================================
// AXIS 1 - RA
// Pin 2 = PE4 (Port E, Bit 4)
// Pin 5 = PE3 (Port E, Bit 3)
// =========================================================
#define Axis1_STEP        2
#define Axis1_StepPORT    PORTE
#define Axis1_StepBIT     4

#define Axis1_DIR         5
#define Axis1_DirPORT     PORTE
#define Axis1_DirBIT      3

#define Axis1_EN          8

#define Axis1_M0          OFF
#define Axis1_M1          OFF
#define Axis1_M2          OFF
#define Axis1_FAULT       OFF
#define Axis1_Aux         OFF
#define Axis1_DECAY       OFF

// =========================================================
// AXIS 2 - DEC
// Pin 3 = PE5 (Port E, Bit 5)
// Pin 6 = PH3 (Port H, Bit 3)
// =========================================================
#define Axis2_STEP        3
#define Axis2_StepPORT    PORTE
#define Axis2_StepBIT     5

#define Axis2_DIR         6
#define Axis2_DirPORT     PORTH
#define Axis2_DirBIT      3

#define Axis2_EN          9

#define Axis2_M0          OFF
#define Axis2_M1          OFF
#define Axis2_M2          OFF
#define Axis2_FAULT       OFF
#define Axis2_Aux         OFF
#define Axis2_DECAY       OFF

// =========================================================
// FOKUSSIERER / ROTATOR - nicht verwendet
// =========================================================
#define Axis3_STEP        OFF
#define Axis3_DIR         OFF
#define Axis4_STEP        OFF
#define Axis4_DIR         OFF
#define Axis5_STEP        OFF
#define Axis5_DIR         OFF

// =========================================================
// STATUS LED
// =========================================================
#define LEDnegPin         13
#define TonePin           OFF

// =========================================================
// OPTIONALE PINS - alle deaktiviert
// =========================================================
#define LimitPin          OFF
#define PECsensePin       OFF
#define PPSPin            OFF
#define ST4RAw            OFF
#define ST4RAe            OFF
#define ST4DEn            OFF
#define ST4DEs            OFF
