#include <iostream>
using namespace std;

bool greaterThan10(int x) {
    return x>10;
}

int main() {
    int n;
    cout<<"Enter th number of elements: ";
    cin>>n;

    int arr[n];
    cout<<"Enter elements: ";
    for (int i=0; i<n; i++) {
        cin>>arr[i];
    }

    bool (*greater)(int);
    greater=greaterThan10;

    int count = 0;
    for (int i=0; i<n; i++) {
        if (greater(arr[i])) {
            count++;
        }
    }
    cout<<"The number of elements that greater than 10: "<<count<<endl;
    return 0;
}