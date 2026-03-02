#ifndef PROJECT_H
#define PROJECT_H

#include <string>
#include "AssetArray.h"

using namespace std;

class Project {

public:
    // Constructor
    Project(const string& name,
            const string& description,
            const string& type);

    // Destructor
    ~Project();

    // Getter
    string getName() const;

    // Asset management
    bool addAsset(const Asset& asset);
    bool deleteAsset(const string& name);
    void cloneAssetsFrom(const Project& other);

    // Info
    int numAssets() const;

    // Printing
    void print() const;
    void printAssets() const;

private:
    string name;
    string description;
    string type;

    AssetArray assets;
};

#endif



