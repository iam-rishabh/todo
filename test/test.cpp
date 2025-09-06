#include<iostream>
// #include <fstream>
#include <typeinfo>
#include <ctime>
using namespace std;

int main(int argc, char* argv[]){
    
    // ofstream file("test.txt");
    // file<<"This is from sfp";
    // file.close();
    
    // cout<<"No. of arguments: "<<argc<<endl;
    // cout<<"The arguments are:"<<endl;

    // for(int i = 0; i < argc; i++){
    //     cout<<"argv "<<i<<" "<<argv[i]<<endl;
    // }

    time_t current_time = time(0);
    struct tm *local_time = localtime(&current_time);
    cout << "Current time: " << asctime(local_time); // Output will include newline
    cout<<typeid(local_time).name()<<endl;
    return 0;
}