#include <iostream>
using namespace std;

class Queue
{
public:
    int *arr, size, qfront, rear;

    Queue(int s){
        size = s;
        arr = new int[size];
        qfront = 0;
        rear = 0;
    }

    void enqueue(int value){
        if(rear == size){
            cout<<"Queue is Full!"<<endl;
            return;
        }

        arr[rear] = value;
        cout<<"Element "<<value<<" inserted successfully!"<<endl;
        rear++;

        cout<<"Current Queue is : ";
        for(int i = 0; i < rear ; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    int dequeue(){
        if(rear == qfront){
            cout<<"Queue is Empty!"<<endl;
            return -1;
        }

        int ans = arr[qfront];
        arr[qfront] = 0;
        cout<<"Element "<<ans<<" deleted successfully!"<<endl;
        qfront++;

        // Reset queue when empty
        if(qfront == rear){
            qfront = rear = 0;
        }
        cout<<"Current Queue is : ";
        for(int i = 0; i < rear ; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;

        return ans;
    }

    bool isEmpty(){
        return qfront == rear;
    }

    void frontElement(){
        if(isEmpty()){
            cout<<"Nothing to display, queue is empty!"<<endl;
        }
        else
        {
            cout<<"Current front element is: "<<arr[qfront]<<endl;
        }
    }
};

int main()
{
    int s;
    cout<<"-----------------------=========Program for Queue=========-----------------------\n\n";
    cout<<"Enter the length of the list: ";
    cin >> s;

    Queue q(s);

    int choice;
    while(true){
        cout<<"\nEnter your choice:\n"
        <<"1. Enqueue\n"
        <<"2. Dequeue\n"
        <<"3. Check Queue Status\n"
        <<"4. Check Front Element\n"
        <<"Choice: ";
    cin >> choice;

    switch(choice){
        case 1: {
            int value;
            cout<<"Enter the element you want to insert: ";
            cin >> value;
            q.enqueue(value);
            break;
        }

        case 2:
            q.dequeue();
            break;

        case 3:
            if(q.isEmpty()){
                cout<<"Queue is Empty!"<<endl;
            } else {
                cout<<"Queue is Not Empty!"<<endl;
            }
            break;

        case 4:
            q.frontElement();
            break;

        default:
            cout<<"Invalid Choice!";
    }
    }

}