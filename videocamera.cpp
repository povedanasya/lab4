#include "VideoCamera.h"
#include <iostream>
using namespace std;

VideoCamera::VideoCamera(const string& brand, const string& model,
                         int megapixels, int maxFPS)
    : Camera(brand, model, megapixels), maxFPS(maxFPS), isRecording(false) {}

void VideoCamera::shoot() {
    if (!isOn) { cout << "Camera is off!\n"; return; }
    if (!isRecording) startRecording("clip_" + to_string(footage.size() + 1) + ".mp4");
    else              stopRecording();
}

void VideoCamera::startRecording(const string& filename) {
    if (isRecording) { cout << "Already recording!\n"; return; }
    isRecording = true;
    footage.push_back(filename);
    cout << "[REC]  Recording: " << filename << " | " << maxFPS << " FPS\n";
}

void VideoCamera::stopRecording() {
    if (!isRecording) { cout << "Not recording.\n"; return; }
    isRecording = false;
    cout << "[STOP] Recording stopped: " << footage.back() << "\n";
}

void VideoCamera::showFootage() const {
    cout << "-- Footage (" << footage.size() << " clips) --\n";
    for (size_t i = 0; i < footage.size(); ++i)
        cout << "  " << i << ". " << footage[i] << "\n";
}

void VideoCamera::deleteClip(int index) {
    if (index >= 0 && index < (int)footage.size()) {
        cout << "[DELETE] Removed: " << footage[index] << "\n";
        footage.erase(footage.begin() + index);
    } else {
        cout << "Invalid clip index.\n";
    }
}