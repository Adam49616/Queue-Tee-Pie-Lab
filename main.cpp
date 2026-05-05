#include <iostream>
#include "CutieQueue.h"

// Simple test class
class Puppy : public Cutie {
public:
    std::string get_description() override {
        return "Puppy";
    }

    int get_cuteness_rating() override {
        return 10;
    }
};

int main() {
    QueueTees queue;

    Puppy p1, p2;

    std::cout << "Initial size: " << queue.size() << std::endl;

    queue.enqueue(&p1);
    queue.enqueue(&p2);

    std::cout << "Size after enqueue: " << queue.size() << std::endl;

    Cutie* c = queue.dequeue();
    std::cout << "Dequeued: " << c->get_description() << std::endl;

    std::cout << "Final size: " << queue.size() << std::endl;

    return 0;
}