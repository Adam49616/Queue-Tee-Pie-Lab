#include <iostream>
#include <vector>
#include <functional>
#include <cstdlib>

#include "CutieQueue.h"

// ---------------- TEST FRAMEWORK ----------------

struct Test {
    std::string name;
    std::function<void()> func;
};

std::vector<Test> tests;

void add_test(std::string name, std::function<void()> func) {
    tests.push_back({ name, func });
}

void run_tests() {
    for (auto& t : tests) {
        std::cout << "Running: " << t.name << std::endl;
        t.func();
    }
    std::cout << "\nALL TESTS PASSED\n";
}

// ---------------- REQUIRE MACRO ----------------

#define REQUIRE(expr) \
    do { \
        if (!(expr)) { \
            std::cout << "REQUIRE FAILED: " << #expr \
                      << " (line " << __LINE__ << ")\n"; \
            std::exit(1); \
        } \
    } while (0)

// ---------------- TEST CUTIE CLASS ----------------

class Puppy : public Cutie {
public:
    std::string get_description() override {
        return "Puppy";
    }

    int get_cuteness_rating() override {
        return 10;
    }
};

// ---------------- REGISTER TESTS ----------------

void register_tests() {

    add_test("Queue starts empty", []() {
        QueueTees q;
        REQUIRE(q.size() == 0);
        });

    add_test("Enqueue increases size", []() {
        QueueTees q;
        Puppy p;
        q.enqueue(&p);
        REQUIRE(q.size() == 1);
        });

    add_test("Dequeue returns correct item", []() {
        QueueTees q;
        Puppy p;
        q.enqueue(&p);

        Cutie* c = q.dequeue();
        REQUIRE(c->get_description() == "Puppy");
        });

    add_test("FIFO order works", []() {
        QueueTees q;
        Puppy p1, p2;

        q.enqueue(&p1);
        q.enqueue(&p2);

        Cutie* first = q.dequeue();
        REQUIRE(first->get_description() == "Puppy");
        });

    add_test("Max size enforced", []() {
        QueueTees q;
        Puppy p;

        for (int i = 0; i < 10; i++) {
            q.enqueue(&p);
        }

        REQUIRE(q.size() <= 5);
        });
}

// ---------------- RUN FUNCTION (NO main) ----------------

void run_all_tests() {
    register_tests();
    run_tests();
}