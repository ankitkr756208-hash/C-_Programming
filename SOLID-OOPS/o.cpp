#include<iostream>
using namespace std;

class Payment{
    public:
    virtual void pay()=0;
    virtual ~Payment()=default;
};

class UpiPayment : public Payment{
    public:
    void pay() override{
        cout<<"UPI Payment\n";
    }
};

// Card Payment
class CardPayment : public Payment {

public:

    void pay() override {

        cout << "Card Payment\n";

    }
};
 
// Paypal Method
class PaypalPayment : public Payment {

public:

    void pay() override {

        cout << "Paypal Payment\n";

    }
};

void processPayment(Payment& payment) {

    payment.pay();

}
int main(){
    UpiPayment upi;
    CardPayment card;
    PaypalPayment paypal;

    processPayment(upi);
    processPayment(card);
    processPayment(paypal);
}