#include <iostream>
#include "../headers/WindSensor.h"

using namespace std;

WindSensor::WindSensor() {
    bladeCount = 0;
}

WindSensor::WindSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int bladeCount)
    : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder) {
    this->bladeCount = bladeCount;
}

string WindSensor::getType() {
    return "wind";
}

void WindSensor::printInfo() {
    Sensor::printInfo();
    cout << "Blade count : " << bladeCount << endl;
}
