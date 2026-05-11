#include "DSLR.h"
#include <iostream>
using namespace std;

DSLR::DSLR(const string& brand, const string& model, int megapixels,
            int maxISO, const string& mountType)
    : PhotoCamera(brand, model, megapixels, maxISO),
      mountType(mountType), currentLens("None") {}

void DSLR::shoot() {
    if (!isOn) { cout << "Camera is off!\n"; return; }
    string filename = "dslr_" + to_string(gallery.size() + 1) + ".raw";
    gallery.push_back(filename);
    cout << "[DSLR]  Captured RAW: " << filename
         << " | Lens: " << currentLens << "\n";
}

void DSLR::attachLens(const string& lens) {
    currentLens = lens;
    cout << "[LENS] Attached: " << lens << " (mount: " << mountType << ")\n";
}

void DSLR::detachLens() {
    cout << "[LENS] Detached: " << currentLens << "\n";
    currentLens = "None";
}

void DSLR::showSpecs() const {
    PhotoCamera::showSpecs();
    cout << "Type:   DSLR\n";
    cout << "Mount:  " << mountType << "\n";
    cout << "Lens:   " << currentLens << "\n";
    cout << "ISO:    up to " << maxISO << "\n";
    cout << "-----------------------\n\n";
}