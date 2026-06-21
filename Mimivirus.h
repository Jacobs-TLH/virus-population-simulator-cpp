#ifndef ASSIGNMENT4_MIMIVIRUS_H
#define ASSIGNMENT4_MIMIVIRUS_H
#include "Virus.h"

class Mimivirus : public Virus {
public:
    Mimivirus(const char* n, const int* v) : Virus(n, v) {}
    void update() override {
        for (int k = 0; k < 4; k++) {
            int i = rand() % dim;
            int j = rand() % dim;
            int tmp = vec[i];
            vec[i] = vec[j];
            vec[j] = tmp;
        }
        computeError();
    }
    Virus* clone() const override { return new Mimivirus(*this); }
    char getType() const override { return 'M'; }
};

#endif