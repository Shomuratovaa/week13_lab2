#include <iostream>
using namespace std;

void incrementodd(int* ptrs[], int size) {
    for (int i=0; i<size; i++) {
        if (*ptrs[i]%2!=0) {
            (*ptrs[i])++;
        }
    }
}

int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    int* arr = new int[n];
    int** ptrs = new int*[n];

    for (int i=0; i<n; i++) {
        cin>>arr[i];
        ptrs[i]=&arr[i];
    }

    incrementodd(ptrs, n);

    for (int i=0; i<n; i++) {
        cout<<arr[i]<<" ";

    }
    delete[] arr;
    delete[] ptrs;

    return 0;
}