#ifndef HUMIDITYSENSOR_H
#define HUMIDITYSENSOR_H

#include "./Sensor.h"

class HumiditySensor : public Sensor {
    private:
        int accuracyPercent;

    public:
        HumiditySensor();
        HumiditySensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder, int accuracyPercent);

        string getType() override;
        void printInfo() override;
};

#endif
