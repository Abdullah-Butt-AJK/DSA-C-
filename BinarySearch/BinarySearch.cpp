#include<iostream>
using namespace std;

int a=1;
void ins(int arr[], int size){
    
    cout<<"Enter the elements of the array : ";
    for(int i = 0 ; i< size ; i++){
        cin>>arr[i];
    }
    cout<<endl;
    cout<<"\nArray "<<a <<" : " ;
    a+=1;
    for(int i = 0 ; i< size ; i++){
        cout<<arr[i] <<" ";
    }
    
}
void binarySearch(int arr[],int size){
    int s=0;
    int key;
    int e=size-1;

    cout<<"\nEnter the element you want to search : ";
    cin>>key;

    while(s <= e) {
    int mid= s + ( e - s ) / 2;
    if(arr[mid]==key){
        cout<<"\nItem "<<arr[mid]<<" found at Index "<<mid;
        return;
    }
    else if(key>arr[mid]){
        s = mid+1;
    }
    else{
        e = mid-1;
    }
}
    cout<<"\nItem not found.";
}

int main(){
    int even[6];
    int odd[5];

    cout<<"\nInserting elements in Even Array..."<<endl;
    ins(even , 6);
    cout<<"\nSearching in Even Array...";
    binarySearch(even , 6);

    cout<<"\nInserting elements in Odd Array..."<<endl;
    ins(odd , 5);
    cout<<"\nSearching in Odd Array..."<<endl;
    binarySearch(odd , 5);
}