#include <iostream>
#include "../headers/TemperatureSensor.h"

using namespace std;

TemperatureSensor::TemperatureSensor() {
    measurementRange = 0;
}

TemperatureSensor::TemperatureSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int measurementRange)
    : Sensor(sensorId, model, location, installationYear, samplingRateHz, powerDrawMw, isOutOfOrder) {
    this->measurementRange = measurementRange;
}

string TemperatureSensor::getType() {
    return "temperature";
}

void TemperatureSensor::printInfo() {
    Sensor::printInfo();
    cout << "Measurement range : " << measurementRange << endl;
}