#include <iostream>
using namespace std;

class Bird {

public:

    virtual void eat() {

        cout << "Bird is eating\n";

    }

    virtual ~Bird() = default;
};

class FlyingBird : public Bird {

public:

    virtual void fly() = 0;

};

class Sparrow : public FlyingBird {

public:

    void fly() override {

        cout << "Sparrow is flying\n";

    }
};

class Penguin : public Bird {

public:

    void eat() override {

        cout << "Penguin is eating\n";

    }
};
void makeBirdFly(FlyingBird& bird) {

    bird.fly();

}

int main() {

    Sparrow s;
    Penguin p;

    makeBirdFly(s);

    p.eat();

    return 0;
}