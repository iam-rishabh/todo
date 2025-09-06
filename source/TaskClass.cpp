#include "../header/TaskClass.hpp"
#include <string>
using namespace std;
         
// constructors
TodoFunc::TodoFunc(string taskName) 
    : taskName(taskName) {}

TodoFunc::TodoFunc(int id)
    : id(id) {}

TodoFunc::TodoFunc(string taskName)
// method
void TodoFunc::insert() const{
    ofstream file("data.txt", ios::app);
    file<<taskName<<"\n";
    file.close();
}

void TodoFunc::append() const{
    cout<<"This function appends \n";
}

void TodoFunc::remove() const{
    cout<<"This function removes \n";
}

void TodoFunc::viewAll() const{
    cout<<"This function Prints all \n";
}

void TodoFunc::viewIncomplete() const{
    cout<<"This functions views incomplete \n";
}

void TodoFunc::viewCompleted() const{
    cout<<"This function views Completed tasks \n";
}