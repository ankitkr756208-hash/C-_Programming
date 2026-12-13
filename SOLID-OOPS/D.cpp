#include<iostream>
using namespace std;

// Abstraction
class Payment {

public:

    virtual void pay() = 0;

    virtual ~Payment() = default;
};

//UPI Payment
class UpiPayment : public Payment {

public:

    void pay() override {

        cout << "UPI Payment\n";

    }
};
// Card Payment
class CardPayment : public Payment {

public:

    void pay() override {

        cout << "Card Payment\n";

    }
};

// OrderServices 
class OrderService {

private:

    Payment& payment;

public:

    OrderService(Payment& p) : payment(p) {}

    void checkout() {

        payment.pay();

    }
};

int main() {

    UpiPayment upi;

    OrderService order(upi);

    order.checkout();

    return 0;
}