#include "PhotoCamera.h"
#include <iostream>
using namespace std;

PhotoCamera::PhotoCamera(const string& brand, const string& model,
                         int megapixels, int maxISO)
    : Camera(brand, model, megapixels), maxISO(maxISO) {}

void PhotoCamera::shoot() {
    if (!isOn) { cout << "Camera is off!\n"; return; }
    string filename = "photo_" + to_string(gallery.size() + 1) + ".jpg";
    takePhoto(filename);
}

void PhotoCamera::takePhoto(const string& filename) {
    if (!isOn) { cout << "Camera is off!\n"; return; }
    gallery.push_back(filename);
    cout << "[PHOTO] Captured: " << filename
         << " | Max ISO: " << maxISO << "\n";
}

void PhotoCamera::showGallery() const {
    cout << "-- Gallery (" << gallery.size() << " photos) --\n";
    for (size_t i = 0; i < gallery.size(); ++i)
        cout << "  " << i << ". " << gallery[i] << "\n";
}

void PhotoCamera::deletePhoto(int index) {
    if (index >= 0 && index < (int)gallery.size()) {
        cout << "[DELETE] Removed: " << gallery[index] << "\n";
        gallery.erase(gallery.begin() + index);
    } else {
        cout << "Invalid photo index.\n";
    }
}