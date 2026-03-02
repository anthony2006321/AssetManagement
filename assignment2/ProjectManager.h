#ifndef PROJECTMANAGER_H
#define PROJECTMANAGER_H

#include <string>
#include "ProjectArray.h"

using namespace std;

class ProjectManager {

public:
    // Constructor
    ProjectManager();

    // Destructor
    ~ProjectManager();

    // Project management
    bool addProject(const string& name,
                    const string& description,
                    const string& type);

    bool deleteProject(int index);

    Project* getProject(int index) const;

    bool cloneProject(int cloneTo,
                      int cloneFrom);

    int numProjects() const;

    void printProjects() const;

    void printProjectDetails(int index) const;

private:
    ProjectArray projects;
};

#endif