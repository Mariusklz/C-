#include <iostream>
#include "../headers/Sensor.h"

using namespace std;

Sensor::Sensor() {
    sensorId = "";
    model = "";
    location = "";
    installationYear = 0;
    samplingRateHz = 0;
    powerDrawMw = 0;
    isOutOfOrder = false;
}

Sensor::Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder) {
    this->sensorId = sensorId;
    this->model = model;
    this->location = location;
    this->installationYear = installationYear;
    this->samplingRateHz = samplingRateHz;
    this->powerDrawMw = powerDrawMw;
    this->isOutOfOrder = isOutOfOrder;
}

Sensor::Sensor(const Sensor& other) {
    sensorId = other.sensorId;
    model = other.model;
    location = other.location;
    installationYear = other.installationYear;
    samplingRateHz = other.samplingRateHz;
    powerDrawMw = other.powerDrawMw;
    isOutOfOrder = other.isOutOfOrder;
}

string Sensor::getSensorId() { return sensorId; }
string Sensor::getModel() { return model; }
string Sensor::getLocation() { return location; }
int Sensor::getInstallationYear() { return installationYear; }
double Sensor::getSamplingRateHz() { return samplingRateHz; }
double Sensor::getPowerDrawMw() { return powerDrawMw; }
bool Sensor::getIsOutOfOrder() { return isOutOfOrder; }

void Sensor::setSensorId(string sensorId) { this->sensorId = sensorId; }
void Sensor::setModel(string model) { this->model = model; }
void Sensor::setLocation(string location) { this->location = location; }
void Sensor::setInstallationYear(int installationYear) { this->installationYear = installationYear; }
void Sensor::setSamplingRateHz(double samplingRateHz) { this->samplingRateHz = samplingRateHz; }
void Sensor::setPowerDrawMw(double powerDrawMw) { this->powerDrawMw = powerDrawMw; }
void Sensor::setIsOutOfOrder(bool isOutOfOrder) { this->isOutOfOrder = isOutOfOrder; }

void Sensor::calibrate() {
    if (isOutOfOrder) {
        cout << "Sensor " << sensorId << " is out of order" << endl;
    } else {
        cout << "Calibrating sensor " << sensorId << " at " << samplingRateHz << " Hz" << endl;
    }
}

string Sensor::getType() {
    return "unknown type";
}

void Sensor::printInfo() {
    cout << "Sensor of " << getType() << ":" << endl;
    cout << "Sensor id : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    if (isOutOfOrder) {
        cout << "This sensor is out of order" << endl;
    } else {
        cout << "This sensor is working" << endl;
    }
}