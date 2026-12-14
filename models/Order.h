#ifndef ORDER_H
#define ORDER_H

#include <iostream>
#include <string>
#include <vector>
#include "User.h"
#include "Restraunt.h"
#include "MenuItem.h"
#include "../strategies/PaymentStrategy.h"
#include "../utils/TimeUtils.h"
using namespace std;

class Order
{
protected:
    static int nextOrderId;
    int orderId;
    User *user;
    Restraunt *restraunt;
    vector<MenuItem> items;
    PaymentStrategy *paymentStrategy;
    double total;
    string scheduled;

public:
    Order()
    {
        user = nullptr;
        restraunt = nullptr;
        paymentStrategy = nullptr;
        total = 0.0;
        scheduled = "";
        orderId = ++nextOrderId;
    }

    virtual ~Order()
    {
        delete paymentStrategy;
    }

    bool processPayment()
    {
        if (paymentStrategy)
        {
            paymentStrategy->pay(total);
            return true;
        }
        else
        {
            cout << "Please choose a payment mode first" << endl;
            return false;
        }
    }

    virtual string getType() const = 0;

    // getters and setters
    int getOrderId() const
    {
        return orderId;
    }

    void setUser(User *u)
    {
        user = u;
    }

    User *getUser() const
    {
        return user;
    }

    void setRestraunt(Restraunt *r)
    {
        restraunt = r;
    }

    Restraunt *getRestaurant() const
    {
        return restraunt;
    }

    void setItems(const vector<MenuItem> &its)
    {
        items = its;
        total = 0;
        for (auto &i : items)
        {
            total += i.getPrice();
        }
    }

    const vector<MenuItem> &getItems() const
    {
        return items;
    }

    void setPaymentStrategy(PaymentStrategy *p)
    {
        paymentStrategy = p;
    }

    void setScheduled(const string &s)
    {
        scheduled = s;
    }

    string getScheduled() const{
        return scheduled;
    }

    double getTotal() const {
        return total;
    }

    void setTotal(int total){
        this->total = total;
    }
};

int Order::nextOrderId = 0;

#endif // ORDER_H