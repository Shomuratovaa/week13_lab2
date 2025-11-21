#include <iostream>
using namespace std;

int* appendValue(int* arr, int size, int value) {
    int* newarr = new int[size+1];
    for (int i=0; i<size; i++) {
        newarr[i]=arr[i];
    }
    newarr[size]=value;

    delete[] arr;
    size++;
    return newarr;
}
int main() {
    int n;
    cout<<"Enter the number of elements; ";
    cin>>n;

    int* arr= new int[n];
    cout<<"Enter elements:";
    for (int i=0; i<n; i++) {
        cin>>arr[i];
    }

    int value;
    cout<<"Enter a value of new element: ";
    cin>>value;

    arr = appendValue(arr, n, value);
    for (int i=0; i<n+1; i++) {
        cout<<arr[i]<<" ";
    }
    delete[] arr;
    return 0;
}