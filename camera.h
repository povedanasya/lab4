#ifndef CAMERA_H
#define CAMERA_H

#include <string>
#include <vector>
using namespace std;

class Camera {
public:
    Camera(const string& brand, const string& model, int megapixels);
     ~Camera() = default;

    virtual void shoot() = 0;
    virtual void showSpecs() const;

    void turnOn();
    void turnOff();
    void addTag(const string& tag);
    void showTags() const;

protected:
    string brand;
    string model;
    int    megapixels;
    bool   isOn;
    vector<string> tags;
};

#endif