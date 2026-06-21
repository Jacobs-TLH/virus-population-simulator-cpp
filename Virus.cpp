#include "Virus.h"
#include <cstring>
#include <iostream>
using namespace std;

int Virus::dim = 0;
int* Virus::target = nullptr;

Virus::Virus(const char* n, const int* v) {
    name = new char[strlen(n) + 1];
    strcpy(name, n);
    vec = new int[dim];
    for(int i = 0; i < dim; i++) {
        vec[i] = v[i];
    }
    computeError();
}

Virus::Virus(const Virus& other) {
    name = new char[strlen(other.name) + 1];
    strcpy(name, other.name);
    vec = new int[dim];
    for(int i = 0; i < dim; i++) {
        vec[i] = other.vec[i];
    }
    error = other.error;
}

Virus& Virus::operator=(const Virus& other) {
    if(this == &other) return *this;
    delete[] name;
    delete[] vec;
    name = new char[strlen(other.name) + 1];
    strcpy(name, other.name);
    vec = new int[dim];
    for(int i = 0; i < dim; i++) {
        vec[i] = other.vec[i];
    }
    error = other.error;
    return *this;
}

Virus::~Virus() {
    delete[] name;
    delete[] vec;
}

void Virus::setParams(int d, const int* t) {
    dim = d;
    target = new int[dim];
    for(int i = 0; i < dim; i++) {
        target[i] = t[i];
    }
}

void Virus::computeError() {
    int hits = 0;
    for(int i = 0; i < dim; i++) {
        if(vec[i] == target[i]) hits++;
    }
    error = 1.0 - ((double)hits / dim);
}

double Virus::getError() const { return error; }
const char* Virus::getName() const { return name; }
int* Virus::getVec() const { return vec; }
void Virus::setName(const char* n) {
    delete[] name;
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

void Virus::print() const {
    cout << getType() << " " << name << " ";
    for(int i = 0; i < dim; i++) {
        cout << vec[i] << " ";
    }
    cout << endl;
}