#ifndef RESTRAUNT_H
#define RESTRAUNT_H

#include<iostream>
#include<string>
#include<vector>
#include "MenuItem.h"
using namespace std;

class Restraunt{
    private: 
        static int nextRestrauntId;
        int restrauntId;
        string name;
        string location;
        vector<MenuItem> menu;
    
    public: 
        Restraunt(const string& name, const string& location){
            this->name = name;
            this->location = location;
            this->restrauntId = ++nextRestrauntId;
        }

        ~Restraunt(){
            cout<<"Destroying Restraunt: "<<name<<"and clearing it's menu"<<endl;
            menu.clear();
        }

        // Getters and setters 
        string getName(){
            return name;
        }

        void setName(const string &n){
            name = n;
        }

        string getLocation() const{
            return location;
        }

        void addMenuItem(const MenuItem &item){
            menu.push_back(item);
        }

        const vector<MenuItem>& getMenu(){
            return menu;
        }
};

int Restraunt::nextRestrauntId = 0;

#endif  //RESTRAUNT_H