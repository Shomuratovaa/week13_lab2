#include <iostream>
using namespace std;

double average(double * ptrs[], int size) {
    double sum = 0.0;
    for (int i=0; i<size; i++) {
        sum += *ptrs[i];
    }
    return sum/size;
}
int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    double* arr = new double[n];
    double** ptrs = new double*[n];

    for (int i=0; i<n; i++) {
        cin>>arr[i];
        ptrs[i]=&arr[i];
    }

    double avg= average(ptrs, n);
    cout<<avg;

    delete[] arr;
    delete[] ptrs;

    return 0;
}