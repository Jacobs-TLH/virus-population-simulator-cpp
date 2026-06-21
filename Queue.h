#ifndef ASSIGNMENT4_QUEUE_H
#define ASSIGNMENT4_QUEUE_H

#include <iostream>
using namespace std;

template <class T>
class Queue {
private:
    T* arr;
    int capacity;
    int count;

public:
    Queue(int cap = 10000) : capacity(cap), count(0) {
        arr = new T[capacity];
    }
    Queue(const Queue& other) {
        capacity = other.capacity;
        count = other.count;
        arr = new T[capacity];
        for(int i = 0; i < count; i++) {
            arr[i] = other.arr[i];
        }
    }
    Queue& operator=(const Queue& other) {
        if(this == &other) return *this;
        delete[] arr;
        capacity = other.capacity;
        count = other.count;
        arr = new T[capacity];
        for(int i = 0; i < count; i++) {
            arr[i] = other.arr[i];
        }
        return *this;
    }

    ~Queue() { delete[] arr; }

    void enqueue(T item) {
        if(count < capacity) arr[count++] = item;
    }

    void enqueueByPriority(T item) {
        int i = count - 1;
        while(i >= 0 && *item < *arr[i]) {
            arr[i + 1] = arr[i];
            i--;
        }
        arr[i + 1] = item;
        count++;
    }

    T peek() const { return (count > 0) ? arr[0] : nullptr; }

    T dequeue() {
        if (count == 0) return nullptr;
        T item = arr[0];
        for(int i = 1; i < count; i++) {
            arr[i - 1] = arr[i];
        }
        count--;
        return item;
    }

    void clear() { count = 0; }

    int size() const { return count; }

    void print() const {

        for (int i = 0; i < count; i++) {
            arr[i]->print();
        }
    }
};

#endif