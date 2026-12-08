#ifndef SENSOR_H
#define SENSOR_H

#include <iostream>
#include <string>

using namespace std;

class Sensor {
    private:
        string sensorId;        // Identifiant unique du capteur
        string model;           // Modèle du capteur
        string location;        // Emplacement du capteur
        int installationYear;   // Année d'installation du capteur
        double samplingRateHz;  // Fréquence d'échantillonnage en Hertz
        double powerDrawMw;     // Consommation électrique en milliwatts
        bool isOutOfOrder;      // Indique si le capteur est hors service (true) ou en état de fonctionnement (false)
    public:
        Sensor();
        Sensor(string sensorId, string model, string location, int installationYear, double samplingRateHz, double powerDrawMw, bool isOutOfOrder);
        Sensor(const Sensor& other);
        virtual ~Sensor() {}

        string getSensorId();
        string getModel();
        string getLocation();
        int getInstallationYear();
        double getSamplingRateHz();
        double getPowerDrawMw();
        bool getIsOutOfOrder();

        void setSensorId(string sensorId);
        void setModel(string model);
        void setLocation(string location);
        void setInstallationYear(int installationYear);
        void setSamplingRateHz(double samplingRateHz);
        void setPowerDrawMw(double powerDrawMw);
        void setIsOutOfOrder(bool isOutOfOrder);

        void calibrate();
        virtual string getType();
        virtual void printInfo();
};
    
#endif
