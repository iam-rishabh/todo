#include<string>
#include<vector>
#include"../header/TaskClass.hpp"
#ifndef TASK_H
#define TASK_H

using namespace std;

class Todo{
    private:
        vector<Task> tasks;

    public:
        void addTask();
        void deleteTask();
        void displayTasks() const;
        void markCompleted();
        void editTask();
        void displayCommands();
        void runCli();
}

#endif