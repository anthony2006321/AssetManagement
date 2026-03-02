#include <iostream>
#include "Asset.h"

using namespace std;

Asset::Asset(const string& name, const string& description, const string& icon) {
    this->name = name;
    this->description = description;
    this->icon = icon;

}

string Asset::getName() const {
    return name;

}

void Asset::print() const {
    cout << "Name : " << name << endl;
    cout << "Description : " << description << endl;

}

void Asset::printWithIcon() const {
    print();
    cout << "Icon : " << icon << endl;

}

/////////////////////// extra
string Asset::getDescription() const {
    return description;
}

string Asset::getIcon() const {
    return icon;
}
///////////////////////




