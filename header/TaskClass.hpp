#include <string>
#include <ctime>
#ifndef TASK_H
#define TASK_H

using namespace std;

class Task{

    private:
        int taskId;
        string taskName;
        bool isCompleted;
        struct tm *dueDateTime;
        struct tm *currDateTime;
        

    public:
        // constructors
        Task(string taskName, bool isCompleted = false, struct tm* dueDateTime, struct tm *currDateTime);

        Task(int id);

        // method

        // setters and getters
        void setTaskName(string taskName);
        string getTaskName(int taskId) const;
        void getTaskId() const;
        void markCompleted(int taskId);
        bool isCompleted(int taskId) const;
        struct tm getDueDate(int taskId) const;
        void displayTask() const;
    };

#endif