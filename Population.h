
#ifndef ASSIGNMENT4_POPULATION_H
#define ASSIGNMENT4_POPULATION_H
#include "Queue.h"
#include "Virus.h"

class Population {
private:
    Queue<Virus*> q;
    Virus* bestEver;
    int variationCounter;

public:
    Population(int cap = 10000) : q(cap), bestEver(nullptr), variationCounter(0) {}
    ~Population() { q.clear(); delete bestEver; }

    void enqueue(Virus* v) { q.enqueueByPriority(v); }
    void initBest() { bestEver = q.peek()->clone(); }
    bool foundPerfect() const { return bestEver && bestEver->getError() == 0.0; }
    void operator++(int);
    void privateUpdates();
    void print() const;
};

#endif