#include "Population.h"
#include <cstdio>
#include <iostream>
using namespace std;

void Population::operator++(int) {
    if(q.size() < 2) return;
    Virus* best = q.peek();
    Virus* worst = nullptr;
    for(int i = 0; i < q.size(); i++) {
        Virus* v = q.dequeue();
        if(!worst || v->getError() > worst->getError()) worst = v;
        q.enqueueByPriority(v);
    }
    if(best->getError() < bestEver->getError()) {
        delete bestEver;
        bestEver = best->clone();
    }
    if(worst->getType() == 'P') return; //Papilloma cannot be replaced
    Virus* clone = best->clone();
    char newName[128];
    sprintf(newName, "%s_%d", clone->getName(), ++variationCounter);
    clone->setName(newName);
    q.dequeue(); //Remove worst
    q.enqueueByPriority(clone);
}

void Population::privateUpdates() {
    for(int i = 0; i < q.size(); i++) {
        Virus* v = q.dequeue();
        v->update();
        q.enqueueByPriority(v);
    }
}

void Population::print() const {
    q.print();
    cout << endl;
    if(bestEver) bestEver->print();
}