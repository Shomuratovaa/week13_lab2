#include <iostream>
using namespace std;

int isEven(int x) {
    if (x%2==0) {
        return 1;
    }else {
        return 0;
    }
}

int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin >> n;

    int* arr = new int[n];
    cout<<"Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int (*funcs[1])(int);
    funcs[0] = isEven;

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (funcs[0](arr[i])) {
            count++;
        }
    }
    cout << count << endl;
    delete[] arr;

    return 0;
}
