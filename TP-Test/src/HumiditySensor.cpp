#include <iostream>
#include "../headers/HumiditySensor.h"
using namespace std;

HumiditySensor::HumiditySensor() {
    accuracyPercent = 0;
}

HumiditySensor::HumiditySensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int accuracyPercent)
    : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder) {
    this->accuracyPercent = accuracyPercent;
}

string HumiditySensor::getType() {
    return "humidity";
}

void HumiditySensor::printInfo() {
    Sensor::printInfo();
    cout << "Accuracy : " << accuracyPercent << " %" << endl;
}
