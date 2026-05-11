#include "DroneCamera.h"
#include <iostream>
using namespace std;

DroneCamera::DroneCamera(const string& brand, const string& model,
                          int megapixels, int maxFPS, int maxAltitude)
    : VideoCamera(brand, model, megapixels, maxFPS),
      maxAltitude(maxAltitude), currentAltitude(0) {}

void DroneCamera::shoot() {
    if (!isOn) { cout << "Camera is off!\n"; return; }
    string filename = "drone_" + to_string(footage.size() + 1) +
                      "_" + to_string(currentAltitude) + "m.mp4";
    footage.push_back(filename);
    cout << "[DRONE] Captured at " << currentAltitude
         << "m: " << filename << " | " << maxFPS << " FPS\n";
}

void DroneCamera::setAltitude(int meters) {
    if (meters > maxAltitude) {
        cout << "[!] Max altitude is " << maxAltitude << "m. Clamping.\n";
        currentAltitude = maxAltitude;
    } else {
        currentAltitude = meters;
        cout << "[ALT] Altitude set to " << currentAltitude << "m\n";
    }
}

void DroneCamera::rotate(int degrees) {
    cout << "[ROT] Drone rotated " << degrees << " degrees\n";
}

void DroneCamera::showSpecs() const {
    VideoCamera::showSpecs();
    cout << "Type:   Drone Camera\n";
    cout << "FPS:    up to " << maxFPS << "\n";
    cout << "Max alt: " << maxAltitude << "m\n";
    cout << "Current: " << currentAltitude << "m\n";
    cout << "-----------------------\n\n";
}