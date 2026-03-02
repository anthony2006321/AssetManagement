#include <iostream>
#include "ProjectManager.h"

using namespace std;

// Constructor
ProjectManager::ProjectManager() {
}

// Destructor
ProjectManager::~ProjectManager() {
    while (projects.size() > 0) {
        delete projects.remove(0);
    }
}

// Add a new project
bool ProjectManager::addProject(const string& name,
                                const string& description,
                                const string& type) {

    if (projects.isFull())
        return false;

    Project* p = new Project(name, description, type);
    projects.add(p);

    return true;
}

// Delete project by INDEX
bool ProjectManager::deleteProject(int index) {

    if (index < 0 || index >= projects.size())
        return false;

    Project* removed = projects.remove(index);

    if (removed == nullptr)
        return false;

    delete removed;
    return true;
}

// Get project by INDEX
Project* ProjectManager::getProject(int index) const {

    if (index < 0 || index >= projects.size())
        return nullptr;

    return projects.get(index);
}

// Clone project by INDEX
bool ProjectManager::cloneProject(int cloneTo,
                                  int cloneFrom) {

    Project* to   = getProject(cloneTo);
    Project* from = getProject(cloneFrom);

    if (to == nullptr || from == nullptr)
        return false;

    to->cloneAssetsFrom(*from);
    return true;
}

// Return number of projects
int ProjectManager::numProjects() const {
    return projects.size();
}

// Print all projects
void ProjectManager::printProjects() const {

    for (int i = 0; i < projects.size(); i++) {
        cout << i << ":" << endl;
        projects.get(i)->print();
        cout << endl;
    }
}

// Print project details
void ProjectManager::printProjectDetails(int index) const {

    Project* p = getProject(index);

    if (p == nullptr) {
        cout << "Invalid index" << endl;
        return;
    }

    p->printAssets();
}