#include<iostream>
using namespace std;

int main(){
    int hour,sec,min;
    cout<<"Enter time in seconds:";
    cin>>sec;
    hour=sec/3600;
    min=(sec%3600)/60;
    sec=sec%60;
    cout<<"hour:min:sec="<<hour<<":"<<min<<":"<<sec<<endl;
    
     printf("\n");
     printf("\n");
     printf("\n");

      cout << "Enter hours: ";
    cin >> hour;

    cout << "Enter minutes: ";
    cin >> min;

    cout << "Enter seconds: ";
    cin >> sec;

    int totalSeconds = hour * 3600 + min * 60 + sec;
    cout << "Total seconds: " << totalSeconds << endl;
}