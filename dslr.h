#ifndef DSLR_H
#define DSLR_H

#include "PhotoCamera.h"

class DSLR :  public PhotoCamera {
public:
    DSLR(const string& brand, const string& model, int megapixels,
         int maxISO, const string& mountType);

    void shoot() override;
    void attachLens(const string& lens);
    void detachLens();
    void showSpecs() const override;

private:
    string mountType;
    string currentLens;
};

#endif