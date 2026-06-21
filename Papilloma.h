#ifndef ASSIGNMENT4_PAPILLOMA_H
#define ASSIGNMENT4_PAPILLOMA_H
#include "Virus.h"

class Papilloma : public Virus {
public:
    Papilloma(const char* n, const int* v) : Virus(n, v) {}
    void update() override {
        int i = rand() % dim;
        int j = rand() % dim;
        int tmp = vec[i];
        vec[i] = vec[j];
        vec[j] = tmp;
        computeError();
    }
    Virus* clone() const override { return new Papilloma(*this); }
    char getType() const override { return 'P'; }
};

#endif