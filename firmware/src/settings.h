// settings.h
#pragma once
#include <Arduino.h>
struct Settings {
    int tzIndex;
    String wake;
    String sleep;
    int awakeBrightness;
    int asleepBrightness;
};
void settingsBegin();
Settings settingsLoad();
void settingsSave(int tzIndex, const String& wake, const String& sleep,
                  int awakeBrightness, int asleepBrightness);