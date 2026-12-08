#ifndef TEMPERATURESENSOR_H
#define TEMPERATURESENSOR_H

#include "./Sensor.h"
    
class TemperatureSensor : public Sensor {
    private:
        int measurementRange;

    public:
        TemperatureSensor();
        TemperatureSensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int measurementRange);

        string getType() override;
        void printInfo() override;
};

#endif
