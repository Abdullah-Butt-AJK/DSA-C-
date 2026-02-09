#include <iostream>
using namespace std;

void bSort(int arr[], int size){
    int temp;
    for(int i = 0; i < size - 1 ; i++){
        bool isSwap = false;

        for(int j = 0; j < size - i - 1 ; j++){
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                isSwap = true;
            }
        }
        if(isSwap == false){
            return;
        }
    }
}

void display(int arr[], int n){
    cout<<"\nSorted array : ";
    for(int i = 0 ; i < n ;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int arr[] = { 9,25,14,32,85,75,65,14,23,22,100};
    int size = sizeof(arr) / sizeof(arr[0]);
    bSort(arr , size);
    display(arr, size);
    return 0;
}