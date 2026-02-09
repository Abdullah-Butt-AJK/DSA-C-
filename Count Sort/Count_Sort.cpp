#include <iostream>
using namespace std;

void countSort(int arr[],int n,int k){
    int freq[k+1] = {0};
    int comFreq[k+1] = {0};
    int b[n] = {0};


    for(int i = 0; i < n; i++){  //Frequency array
        ++freq[arr[i]];
    }
    comFreq[0] = freq[0];
    for(int i = 1; i <= k; i++){  //Updating the Frequency array to commulative frequncy
        comFreq[i] = comFreq[i-1]+freq[i];
    }
    /*Sorting the value by taking the value from US array
    using it as the index for the comFreq array
    then decrementing it and inserting it as Index of B array*/
    for(int i = n-1 ; i >= 0; i--){
        b[--comFreq[arr[i]]] = arr[i];
    }
    for(int i = 0; i < n; i++){     //Copying the elements from temporary array to Orignal array
        arr[i] = b[i];
    }

    cout<<"\n\nSorted array :"<<endl;
    for(int i = 0; i < n; i++){     //Displaying the array
        cout<<arr[i]<<" ";
    }
}

int main()
{
    int a[] = {2,1,1,0,2,5,4,0,2,8,7,7,9,2,0,1,9};
    int size = sizeof(a)/sizeof(a[0]);
    cout<<"The size of the array is : "<<size;
    int max = a[0];
    for(int i = 0; i < size ; i++){
        if(a[i] > max){
            max = a[i];
        }
    }

    countSort(a,size,max);
}