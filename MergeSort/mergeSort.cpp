#include <iostream>
using namespace std;

void merge(int arr[], int s, int e){

    int mid = (s+e)/2;

    int len1 = mid - s + 1;
    int len2 = e - mid;

    int *first = new int[len1];
    int *second = new int[len2];

    //Copy values in the left half
    int mainArrIdx = s;
    for (int i = 0; i < len1; i++)
    {
        first[i] = arr[mainArrIdx++];
    }
    //copy values in the right half
    mainArrIdx = mid + 1;
    for (int i = 0; i < len2; i++)
    {
        second[i] = arr[mainArrIdx++];
    }

    //merge two sorted arrays
    int idx1 = 0,idx2 = 0;
    mainArrIdx = s;
    while(idx1 < len1 && idx2 < len2){
        if(first[idx1] < second[idx2]){
            arr[mainArrIdx++] = first[idx1++];
        }
        else
        {
            arr[mainArrIdx++] = second[idx2++];
        }
    }

    while(idx1 < len1){
        arr[mainArrIdx++] = first[idx1++];
    }

    while(idx1 < len1){
        arr[mainArrIdx++] = second[idx2++];
    }

    delete []first;
    delete []second;
}

void mergeSort(int arr[] , int s , int e){

    //base case
    if(s >= e){
        return;
    }

    int mid = (s+e)/2;
    //left waala sort karlo
    mergeSort(arr , s , mid);

    //right waal sort karlo
    mergeSort(arr , mid + 1, e);

    merge(arr , s , e);
}

int main()
{
    int arr[] = {8, 3, 5, 2, 9, 1};
    int n = 6;

    cout<<"\n~ Unsorted Array:\n";
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    } 
    cout << endl;
    mergeSort(arr , 0 , n-1);

    cout<<"\n~ Sorted Array:\n";
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    } 
    cout << endl;
    return 0;
}