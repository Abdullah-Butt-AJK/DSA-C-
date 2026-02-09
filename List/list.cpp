#include<iostream>
#include<conio.h>
using namespace std;

int *list,m=0,Ne,p,dp,n;

void ins(int ne){

    if(m >= n){
        cout<<"OverFlow !";
        return;
    }

        input:
        cout<<"\nEnter the position on which the Element is to be added (0 - "<<m<<") : ";
        cin>>p;

        if(p < 0 || p > m){
            cout<<"\nInvalid Postion !";
            goto input;
        }

        for(int i=m;i>=p;i--){
            list[i+1]=list[i];

        }
        list[p]=ne;
        m++;
        cout<<"Element inserted Successfully !";
        cout<<"\nM is currently : "<<m;
    
}

void del(){
    int temp;
    if(m<=0){
        cout<<"Underflow !";
        return;
    }

    input:
    cout<<"\nEnter the position to be deleted : ";
    cin>>dp;
    if(dp < 0 || dp >= m){
        cout<<"\nInvalid Postion Entered !";
        goto input;
    }

    temp=list[dp];

    for(int i=dp ; i < m; i++){
        list[i]=list[i+1];
    }
    list[m]=0;
    m--;
    cout<<"Element "<<temp<<" deleted Successfully !";
    cout<<"\nM is currently : "<<m;

}
    

int main(){
    char ch;
    cout<<"Enter the length of List : ";
    cin>>n;
    list = new int[n];

    while(m < n){
    cout<<"\nEnter a new element : ";
    cin>>Ne;
    ins(Ne);

    cout<<"\nList Now :";
    for(int i=0;i<m;i++){
        cout<<list[i]<<" ";
    }
    cout<<endl;
    }

    do{
    cout<<"\nDo you want to delete any element from the list ? (Y/N) : ";
    cin>>ch;
    if(ch=='Y' || ch=='y'){
    del();
    cout<<"\nList Now :";
    for(int i=0;i<m;i++){
    cout<<list[i]<<" ";
        }
        cout<<endl;
    
    }

    }while(ch!='n' && ch!='N');

    cout<<"\nPress any key to exit...";
    getch();
}