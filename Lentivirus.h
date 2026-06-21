#ifndef ASSIGNMENT4_LENTIVIRUS_H
#define ASSIGNMENT4_LENTIVIRUS_H
#include "Virus.h"

class Lentivirus : public Virus {
public:
    Lentivirus(const char* n, const int* v) : Virus(n, v) {}
    void update() override {
        for (int k = 0; k < 2; k++) {
            int i = rand() % dim;
            int j = rand() % dim;
            int tmp = vec[i];
            vec[i] = vec[j];
            vec[j] = tmp;
        }
        computeError();
    }
    Virus* clone() const override { return new Lentivirus(*this); }
    char getType() const override { return 'L'; }
};

#endif