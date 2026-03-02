#ifndef ASSETSTORE_H
#define ASSETSTORE_H

#include <string>
#include "AssetArray.h"

using namespace std;

class AssetStore {

public:
    AssetStore();
    ~AssetStore();

    bool addAsset(const string& name,
                  const string& description,
                  const string& icon);

    bool deleteAsset(int index);

    Asset* getAsset(int index) const;

    int numAssets() const;

    void printAssets() const;

    void printAssetDetails(int index) const;

private:
    AssetArray assets;
};

#endif