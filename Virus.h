#ifndef VIRUS_H
#define VIRUS_H

class Virus {
protected:
    char* name;
    int* vec;
    double error;
    static int dim;
    static int* target;

public:
    Virus(const char* n, const int* v);
    Virus(const Virus& other);
    Virus& operator=(const Virus& other);
    virtual ~Virus();

    static void setParams(int d, const int* t);
    void computeError();
    double getError() const;
    const char* getName() const;
    int* getVec() const;
    void setName(const char* n);

    virtual void update() = 0;
    virtual Virus* clone() const = 0;
    virtual char getType() const = 0;

    bool operator<(const Virus& other) const { return error < other.error; }
    virtual void print() const;
};

#endif