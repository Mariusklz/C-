#include "./headers/Sensor.h"
#include "./headers/TemperatureSensor.h"
#include "./headers/HumiditySensor.h"
#include "./headers/WindSensor.h"

int main() {
    Sensor s("snr-0031", "DHT22", "Toit - mat nord", 2021, 0.5, 12, false);
    s.printInfo(); // Affiche les informations du capteur
    s.calibrate(); // Calibre le capteur
    cout << endl;

    TemperatureSensor t("tmp-0001", "T-100", "Toit - mat sud", 2022, 1, 5, false, 80);
    t.printInfo();
    t.calibrate();
    cout << endl;

    HumiditySensor h("hum-0001", "H-200", "Toit - mat est", 2020, 2, 3, false, 2);
    h.printInfo();
    h.calibrate();
    cout << endl;

    WindSensor w("wnd-0001", "W-300", "Toit - mat ouest", 2019, 4, 150, true, 3);
    w.printInfo();
    w.calibrate();
    cout << endl;

    Sensor* p = &w;
    cout << "Type via un Sensor* : " << p->getType() << endl;

    return 0;
}
