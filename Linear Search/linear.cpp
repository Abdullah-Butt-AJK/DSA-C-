#include<iostream>
using namespace std;

int *arr;
int n,e;

void linear(int x) {
    bool found = false;
    cout << "\nSearching....";
    
    for(int i = 0; i < n; i++) {
        if(arr[i] == x) {
            cout << "\nElement " << arr[i] << " found at Position " << i + 1 << " .";
            found = true;
            break; // as soon as element is found loop exits
        }
    }

    if(!found) {
        cout << "\nElement not found in the array.";
    }
    cout << endl;
}

int main(){
    

    cout<<"Enter the size of the array : ";
    cin>>n;
    arr = new int[n];
    
    cout<<"\nEnter the elements of the array : ";
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }
    cout<<"\nEnter the element you want to search : ";
    cin>>e;

    linear(e);
}