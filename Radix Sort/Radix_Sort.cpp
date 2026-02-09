#include <iostream>
#include<conio.h>
using namespace std;

int getMax(int a[],int n){
    int max = a[0];
    for(int i = 0 ; i < n ; i++){
        if(a[i] > max){
            max = a[i];
        }
    }
    return max;
}

void countSort(int a[],int n, int pos){
    int freq[10] = {0};
    int comFreq[10] = {0};
    int b[n] = {0};

    for(int i = 0; i<n ; i++){      //Creating the frequency Array
        ++freq[(a[i]/pos) % 10];
    }
    
    comFreq[0] = freq[0];
    for(int i = 1 ; i < 10 ; i++){      //Creating the Commulative frequency Array
        comFreq[i] = comFreq[i-1] + freq[i];
    }
    for(int i = n-1 ; i >= 0 ; i--){    //Sorting the array on the basis of Commulative frequence array
        b[--comFreq[(a[i]/pos) % 10]] = a[i];
    }
    for(int i = 0 ;i < n; i++){     //Copying the sorted elements back to orinal Array
        a[i] = b[i];
    }

    for(int i = 0 ;i < n; i++){     //Displaying the Array
        cout<<a[i]<< " ";
    }
    cout<<endl;
}
void radixSort(int a[],int n,int max){
    for(int p = 1; max/p>0 ; p*=10){
        countSort(a,n,p);
    }
}

int main()
{
    int arr[] = {21,54,75,355,14,1,2,69,99,544};
    int size = sizeof(arr)/sizeof(arr[0]);

    int max = getMax(arr,size);     //Get the maximum Element

    radixSort(arr,size,max);
    getch();
    return 0;
}