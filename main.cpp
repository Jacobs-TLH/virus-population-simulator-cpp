#include <iostream>
#include <fstream>
#include "Population.h"
#include "Lentivirus.h"
#include "Mimivirus.h"
#include "Papilloma.h"
using namespace std;

int main(int argc, char** argv) {
    if(argc != 3) {
        cerr << "Usage: run the program with <config file name><generation file name>\n";
        return 1;
    }
    ifstream cfg(argv[1]);
    ifstream gen(argv[2]);
    if(!cfg || !gen) {
        cerr << "Invalid Input\n";
        return 1;
    }
    int dim;
    cfg >> dim;
    int* target = new int[dim];
    for(int i = 0; i < dim; i++) {
        cfg >> target[i];
    }
    Virus::setParams(dim, target);

    int popSize;
    gen >> popSize;
    Population pop(popSize);
    for(int i = 0; i < popSize; i++) {
        char type;
        char name[64];
        int* v = new int[dim];
        gen >> type >> name;
        for(int j = 0; j < dim; j++) {
            gen >> v[j];
        }
        Virus* virus = nullptr;
        if(type == 'L') virus = new Lentivirus(name, v);
        else if(type == 'M') virus = new Mimivirus(name, v);
        else if(type == 'P') virus = new Papilloma(name, v);
        pop.enqueue(virus);
        delete[] v;
    }
    pop.initBest();
    int maxGen;
    cin >> maxGen;
    for(int g = 0; g < maxGen && !pop.foundPerfect(); g++) {
        pop++;
        pop.privateUpdates();
    }
    pop.print();
    delete[] target;
    return 0;
}