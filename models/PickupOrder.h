#ifndef PICKUP_ORDER_H
#define PICKUP_ORDER_H

#include "Order.h"
using namespace std;

class PickupOrder : public Order{
    private : 
        string restaurantAddress;

    public: 
        PickupOrder(){
            restaurantAddress = "";
        }

        string getType()const override{
            return "Pickup";
        }

        void setRestrauntAddress(const string& addr){
            restaurantAddress  = addr;
        }

        string getRestrauntAddress() const{
            return restaurantAddress;
        }
};

#endif  