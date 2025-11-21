#include <iostream>
using namespace std;

int add(int a, int b) {
    return a+b;
}

int main() {
    int a, b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;

    int (*ptr)(int, int);
    ptr=add;
    cout<<"Sum of numbers is: "<<ptr(a, b)<<endl;
    return 0;
}