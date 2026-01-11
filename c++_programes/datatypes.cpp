#include<iostream>
#include<string>
#include <iomanip> 
using namespace std;

int main(){
    int a= 10;
    float b=10.25;
    double pi=4.646666466;
    char grade='a';
    bool isstudent=true;
    string name="faraaz";

    cout << a << endl;
    cout << b << endl;
    cout << fixed << setprecision(9);
    cout << pi << endl;
    cout << grade << endl;
    cout << isstudent << endl;
    cout << name << endl;

    return 0;

} 