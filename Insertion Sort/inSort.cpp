#include <iostream>
using namespace std;

void insertionSort(int arr[], int n){
    for(int i = 1 ; i<n ; i++){
        int temp = arr[i]; //current Number that we are checking with the unsorted part
        int j = i-1; //previous value than "i"
        while(j >= 0){
            if(arr[j] > temp){
                arr[j+1] = arr[j];
                j--;
            }
            else{
                break;
            }
        }
        arr[j+1] = temp;
    }
}

void display(int arr[], int n){
    cout<<"\n~Sorted Array : ";
    for(int i = 0 ;i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main()
{
    int arr[] = {4,1,3,2,5};
    int size = sizeof(arr)/sizeof(arr[0]);
    insertionSort(arr, size);
    display(arr , size);
}