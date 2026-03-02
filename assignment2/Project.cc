#include <iostream>
#include "Project.h"
using namespace std;
 
 
Project::Project(const string& name, const string& description, const string& type) {
    this->name = name;
    this->description = description;
    this->type = type;

}

    
Project::~Project() {
    while (assets.size() > 0) {
        delete assets.remove(0);
    }
}


   
string Project::getName() const {
    return name;
}

bool Project::addAsset(const Asset& asset) {
    if (assets.isFull()) {
        return false;
    }

    Asset* copy = new Asset(asset.getName(), asset.getDescription(), asset.getIcon());
    assets.add(copy);
    return true;
}
    
bool Project::deleteAsset(const string& name) {
    Asset* removed = assets.remove(name);

    if (removed == nullptr) {
        return false;
    }

    delete removed;
    return true;
}

void Project::cloneAssetsFrom(const Project& other) {

    //Delete current assets
    while (assets.size() > 0) {
        delete assets.remove(0);
    }

    //Deep copy from other project
    for (int i = 0; i < other.assets.size(); i++) {

        Asset* original = other.assets.get(i);

        Asset* copy = new Asset(
            original->getName(),
            original->getDescription(),
            original->getIcon()
        );

        assets.add(copy);
    }
}


    
int Project::numAssets() const {
    return assets.size();
}


void Project::print() const {
    cout << "Name: " << name << endl;
    cout << "Project Type: " << description << endl;
    cout << "TYPE: " << type << endl;
    cout << "Assets: " << assets.size() << endl;
}


void Project::printAssets() const {

    print();  // reuse existing function

    cout << "Assets:" << endl;

    for (int i = 0; i < assets.size(); i++) {
        Asset* a = assets.get(i);
        a->printWithIcon();
    }
}


