#include <iostream>
using namespace std;

int partition(int arr[], int s , int e){

    int pivot = arr[s];
    int cnt = 0;

    for(int i = s+1; i<=e ; i++){
        if(arr[i] < pivot){
            cnt++;
        }
    }
    //Place Pivot element at the right position
    int pivIndex = s + cnt;
    swap(arr[pivIndex], arr[s]);

    //Manage left and right part
    int i = s;
    int j = e;
    while(i < pivIndex && j > pivIndex){

        while(arr[i] < pivot){
            i++;
        }

        while(arr[j] > pivot){
            j--;
        }

        if(i < pivIndex && j > pivIndex){
            swap(arr[i++],arr[j--]);
        }
    }

    return pivIndex;
}

void quickSort(int arr[], int s , int e){

    //base case
    if(s >=e ){
        return;
    }

    int p = partition(arr, s , e);

    //Left Part Sort
    quickSort(arr, s , p-1);

    //Right Part Sort
    quickSort(arr, p+1 , e);
}

int main()
{
    int arr[5] = {5, 4, 3, 2, 1};
    int n = 5;
    cout<<"\nUnsorted Array:\n";
    for(int i = 0; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\n\n";

    quickSort(arr, 0 , n-1);

    cout<<"\nSorted Array:\n";
    for(int i = 0; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\n\n";
    return 0;
}