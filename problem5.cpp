#include <iostream>
using namespace std;

void reverseArray(int* ptrs[], int size) {
    int start=0;
    int end=size-1;

    while (start<end) {
        int temp=*ptrs[start];
        *ptrs[start]=*ptrs[end];
        *ptrs[end]=temp;

        start++;
        end--;
    }
}

int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements of the array: ";
    for (int i=0; i<n; i++) {
        cin>>arr[i];
    }
    int *ptrs[n];
    for (int i=0; i<n; i++) {
        ptrs[i]=&arr[i];
    }
    reverseArray(ptrs, n);

    for (int i=0; i<n; i++) {
        cout<<*ptrs[i]<<" ";
    }
    return 0;
}