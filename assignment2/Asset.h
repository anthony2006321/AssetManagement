#ifndef ASSET_H
#define ASSET_H

#include <string>
using namespace std;

class Asset {
    
    public:
        Asset(const string& name, const string& description, const string& icon);
        string getName() const;
        void print() const;
        void printWithIcon() const;

        ///extra
        string getDescription() const;
        string getIcon() const;


        ///

    private:
        string name;
        string description;
        string icon;

};

#endif

