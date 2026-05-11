#ifndef PHOTOCAMERA_H
#define PHOTOCAMERA_H

#include "Camera.h"

class PhotoCamera : public Camera {
public:
    PhotoCamera(const string& brand, const string& model, int megapixels, int maxISO);

    void shoot() override;
    void takePhoto(const string& filename);
    void showGallery() const;
    void deletePhoto(int index);

protected:
    int maxISO;
    vector<string> gallery;
};

#endif