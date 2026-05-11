#ifndef VIDEOCAMERA_H
#define VIDEOCAMERA_H

#include "Camera.h"

class VideoCamera : public Camera {
public:
    VideoCamera(const string& brand, const string& model, int megapixels, int maxFPS);

    void shoot() override;
    void startRecording(const string& filename);
    void stopRecording();
    void showFootage() const;
    void deleteClip(int index);

private:
    bool isRecording;
protected:    
    int  maxFPS;
    vector<string> footage;
};

#endif