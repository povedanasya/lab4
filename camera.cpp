#include "Camera.h"
#include <iostream>
using namespace std;

Camera::Camera(const string& brand, const string& model, int megapixels)
    : brand(brand), model(model), megapixels(megapixels), isOn(false) {}

void Camera::showSpecs() const {
    cout << "\n-------- SPECS --------\n";
    cout << "Brand:  " << brand << "\n";
    cout << "Model:  " << model << "\n";
    cout << "MP:     " << megapixels << " MP\n";
    cout << "Status: " << (isOn ? "ON" : "OFF") << "\n";
}

void Camera::turnOn() {
    isOn = true;
    cout << "[ON]  " << brand << " " << model << " turned on.\n";
}

void Camera::turnOff() {
    isOn = false;
    cout << "[OFF] " << brand << " " << model << " turned off.\n";
}

void Camera::addTag(const string& tag) {
    tags.push_back(tag);
    cout << "[TAG] Tag added: #" << tag << "\n";
}

void Camera::showTags() const {
    cout << "Tags: ";
    for (const auto& t : tags) cout << "#" << t << " ";
    cout << "\n";
}