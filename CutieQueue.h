#pragma once
#include <string>
#include <iostream>

class Cutie {
public:
    virtual std::string get_description() = 0;
    virtual int get_cuteness_rating() = 0;
};

class QueueTees {
private:
    static const int MAX_SIZE = 5;
    Cutie* arr[MAX_SIZE];
    int front;
    int rear;
    int count;

public:
    QueueTees();

    void enqueue(Cutie* c);
    Cutie* dequeue();
    int size();
    bool isFull();
};