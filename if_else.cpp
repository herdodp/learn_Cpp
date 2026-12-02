#include <iostream>
using namespace std;

int main(){

    int a, b;
    string greeting;

    a = 10;
    b = 20;

    if(a > b){
        cout << "true" << endl;
    }else{
        cout << "false" << endl;
    }


    //else if
    greeting = "";
    if(greeting == "night"){
        cout << "good night" << endl;
    }else if(greeting == "evening"){
        cout << "good evening" << endl;
    }else if(greeting == "morning"){
        cout << "good morning" << endl;
    }else{
        cout << "good afternoon" << endl;
    }


    //short hand
    cout << ((a = 20) ? "true" : "false");
    


    return 0;
}