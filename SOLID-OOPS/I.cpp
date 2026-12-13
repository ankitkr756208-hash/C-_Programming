#include<iostream>
using namespace std;

// Printer interfaces
class Printer {

public:

    virtual void print() = 0;

    virtual ~Printer() = default;
};

// Scanner interfaces
class Scanner {

public:

    virtual void scan() = 0;

    virtual ~Scanner() = default;
};
// Fax  interfaces
class Fax {

public:

    virtual void fax() = 0;

    virtual ~Fax() = default;
};

// Simple Printer
class SimplePrinter : public Printer {

public:

    void print() override {

        cout << "Printing document\n";

    }
};