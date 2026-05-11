#include <iostream>
#include <vector>
#include "DSLR.h"
#include "DroneCamera.h"
using namespace std;

int main() {
    // --- DSLR ---
    DSLR canon("Canon", "5D Mark IV", 30, 32000, "EF");
    canon.turnOn();
    canon.attachLens("EF 50mm f/1.4");
    canon.shoot();
    canon.shoot();
    canon.addTag("portrait");
    canon.addTag("studio");
    canon.detachLens();
    canon.attachLens("EF 70-200mm f/2.8");
    canon.shoot();
    canon.showGallery();
    canon.deletePhoto(0);
    canon.showGallery();
    canon.showSpecs();

    // --- DroneCamera ---
    DroneCamera dji("DJI", "Mavic 3", 20, 120, 6000);
    dji.turnOn();
    dji.setAltitude(150);
    dji.shoot();
    dji.rotate(90);
    dji.shoot();
    dji.setAltitude(9999);
    dji.shoot();
    dji.showFootage();
    dji.showSpecs();

    // --- Поліморфізм ---
    vector<Camera*> cameras = {
        new DSLR       ("Nikon", "D850",   45, 64000, "F"),
        new DroneCamera("DJI",   "Mini 4", 48, 60,    4000)
    };

    for (auto* c : cameras) {
        c->turnOn();
        c->shoot();
        delete c;
    }

    return 0;
}