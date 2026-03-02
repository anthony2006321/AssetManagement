#include <iostream>
#include "AssetStore.h"

using namespace std;

// Constructor
AssetStore::AssetStore() {
}

// Destructor
AssetStore::~AssetStore() {
    while (assets.size() > 0) {
        delete assets.remove(0);
    }
}

// Add new asset
bool AssetStore::addAsset(const string& name,
                          const string& description,
                          const string& icon) {

    if (assets.isFull())
        return false;

    Asset* a = new Asset(name, description, icon);
    assets.add(a);

    return true;
}

// Delete asset by INDEX
bool AssetStore::deleteAsset(int index) {

    if (index < 0 || index >= assets.size())
        return false;

    Asset* removed = assets.remove(index);

    if (removed == nullptr)
        return false;

    delete removed;
    return true;
}

// Get asset by INDEX
Asset* AssetStore::getAsset(int index) const {

    if (index < 0 || index >= assets.size())
        return nullptr;

    return assets.get(index);
}

// Number of assets
int AssetStore::numAssets() const {
    return assets.size();
}

// Print all assets
void AssetStore::printAssets() const {

    for (int i = 0; i < assets.size(); i++) {
        cout << i << ":" << endl;
        assets.get(i)->print();
        cout << endl;
    }
}

// Print asset details
void AssetStore::printAssetDetails(int index) const {

    Asset* a = getAsset(index);

    if (a == nullptr) {
        cout << "Invalid index" << endl;
        return;
    }

    a->printWithIcon();
}