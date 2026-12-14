#ifndef CART_H
#define CART_H

#include<iostream>
#include<vector>
#include<string>
#include "../models/Restraunt.h"
#include "../models/MenuItem.h"
using namespace std;

class Cart{
    private: 
        Restraunt* restraunt;
        vector<MenuItem> items;

    public: 
        Cart(){
            restraunt = nullptr;
        }

        void addItem(const MenuItem& item){
            if(!restraunt){
                cerr<<"Cart : set a restraunt before adding items." <<endl;
                return ;
            }
            items.push_back(item);
        }

        double getTotalCost() const {
            double sum = 0;
            for(const auto& it : items){
                sum += it.getPrice();
            }
            return sum;
        }

        bool isEmpty(){
            return (!restraunt || items.empty());
        }

        void clear(){
            items.clear();
            restraunt = nullptr;
        }

        void setRestraunt(Restraunt* r){
            restraunt = r;
        }

        Restraunt* getRestraunt() const{
            return restraunt;
        }

        const vector<MenuItem>& getItems(){
            return items;
        }
};

#endif //CART_H