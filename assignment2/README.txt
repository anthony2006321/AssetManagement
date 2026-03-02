Anthony Farcas
101339560
COMP2404C
Winter 2026

Description

This assignment implements an asset and project management system.
The program manages Assets (name, description, icon) and Projects (name, description, type).
Projects can contain multiple assets. The system supports printing, adding assets to projects, deleting assets and projects, and cloning projects.

All storage is handled using statically sized dynamic arrays (no STL containers for internal storage).
Project cloning performs a proper deep copy of assets.
The implementation passes the provided test suite (18/18).


Files Included

Asset.h / Asset.cc
AssetArray.h / AssetArray.cc
AssetStore.h / AssetStore.cc
Project.h / Project.cc
ProjectArray.h / ProjectArray.cc
ProjectManager.h / ProjectManager.cc
Control.h / Control.cc
View.h / View.cc
defs.h
main.cc
testmain.cc
Tester.h / Tester.cc
TestControl.cc
Makefile



Compilation

Build main program:
make a2

Build test executable:
make


Execution

Run main program:
./a2

Run automated tests:
./a2test

Cleaning

make clean