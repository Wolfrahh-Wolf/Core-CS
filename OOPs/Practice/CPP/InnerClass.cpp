#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Robot {
private:
    string name;

public:
    Robot(string name) {
        this->name = name;
    }

    void performAction() {
        cout << name << " is performing an action." << endl;
    }

    // Non-static inner class
    class Arm {
        Robot* robot; // reference to outer object
    public:
        Arm(Robot* r) {
            robot = r;
        }

        void pickItem() {
            cout << robot->name << " arm picking an item." << endl;
        }
    };

    // Static nested class
    class Processor {
    public:
        void process() {
            cout << "Processor analyzing the data." << endl;
        }
    };

    // Method demonstrating a local inner class
    void manageSensors() {
        class Sensor {
            string name;
        public:
            Sensor(string n) : name(n) {}
            void sense() {
                cout << name << " sensor detecting obstacles." << endl;
            }
        };

        Sensor sensor(name);
        sensor.sense();
    }

    // Anonymous inner class (lambda equivalent)
    void executeTask() {
        auto task = [this]() { // NOTE: this
            cout << name << " executing a custom task." << endl;
        };

        task();
    }
};

int main() {
    // Lambda behaves like an anonymous function object
    auto sayHello = []() {
        cout << "Hello, World!" << "\n";
    };
 
    // Calling the lambda
    
    sayHello(); // Output: Hello, World!
    
    return 0;
}