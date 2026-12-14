#ifndef RESTRAUNT_MANAGER_H
#define RESTRAUNT_MANAGER_H

#include<vector>
#include<string>
#include<algorithm>
#include "../models/Restraunt.h"
using namespace std;

class RestrauntManager{
    private: 
        vector<Restraunt*> restraunts;
        static RestrauntManager* instance;

        RestrauntManager(){
            // private constructor
        }

    public: 
        static RestrauntManager* getInstance(){
            if(!instance){
                instance = new RestrauntManager();
            }
            return instance;
        }

        void addRestraunt(Restraunt* r){
            restraunts.push_back(r);
        }

        vector<Restraunt*> searchByLocation(string loc){
            vector<Restraunt*> res;
            transform(loc.begin(), loc.end(),loc.begin(), ::tolower);
            for(auto r : restraunts){
                string r1 = r->getLocation();
                transform(r1.begin() , r1.end() , r1.begin() , ::tolower);
                if(r1 == loc){
                    res.push_back(r);
                }
            }
            return res;
        }
};

RestrauntManager* RestrauntManager::instance = nullptr;

#endif