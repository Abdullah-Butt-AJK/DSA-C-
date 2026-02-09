#include<iostream>
using namespace std;

int x = 6;
int arr[6] = {35, 21, 54, 89, 101, 20};

void sSort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        int in_min = i;
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[in_min]) {
                in_min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[in_min];
        arr[in_min] = temp;
    }
}

void display() {
    cout << "\nSorted Array: ";
    for(int i = 0; i < x; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    sSort(arr, x);
    display();
}