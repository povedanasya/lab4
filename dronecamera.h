#ifndef DRONECAMERA_H
#define DRONECAMERA_H

#include "VideoCamera.h"

class DroneCamera : public VideoCamera {
public:
    DroneCamera(const string& brand, const string& model, int megapixels,
                int maxFPS, int maxAltitude);

    void shoot() override;
    void setAltitude(int meters);
    void rotate(int degrees);
    void showSpecs() const override;

private:
    int maxAltitude;
    int currentAltitude;
};

#endif