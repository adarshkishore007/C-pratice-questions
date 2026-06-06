#include<iostream>
using namespace std;

int main(){

    double c=0.0,F;
    cout<<"Enter the Fahrenhite\n";
    cin>>F;

    c=(F-32)*(5.0/9);
    cout<<"In celsius= "<<c;

    return 0;
}