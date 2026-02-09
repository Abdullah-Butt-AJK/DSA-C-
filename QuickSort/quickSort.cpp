#include <iostream>
using namespace std;

int partition(int arr[], int s, int e){

    int pivot = arr[s];

    int cnt = 0;
    for(int i = s+1; i<=e ; i++){
        if(arr[i] <= pivot){
            cnt++;
        }
    }
    int pivIndex = s + cnt;
    swap(arr[pivIndex], arr[s]);

    int i = s;
    int j = e;
    while (i < pivIndex && j > pivIndex)
    {
        while(arr[i] < pivot){
            i++;
        }

        while(arr[j] > pivot){
            j--;
        }

        if(i < pivIndex && j > pivIndex){
            swap(arr[i++], arr[j--]);
        }
    }

    return pivIndex;
}

void quickSort(int arr[], int s, int e){

    //base case
    if(s >= e){
        return;
    }

    //Do partition
    int p = partition(arr , s , e);

    //Left part
    quickSort(arr, s , p-1);
    //right part
    quickSort(arr , p+1, e);

}

int main()
{
    int arr[10] = {3,2,7,6,5,1,8,4,9,10};
    int n = 10;

    cout<<"~Unsorted Array:\n";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<endl;
    quickSort(arr, 0 , n-1);

    cout<<"~Sorted Array:\n";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl<<endl;

    return 0;
}