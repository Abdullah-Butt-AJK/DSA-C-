#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class List{
    Node* head;
    Node* tail;
public:
    List(){
        head = tail = NULL;
    }

    void pushFront(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head = newNode;
    }

    void pushBack(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    void printLL(){
        Node* temp = head;
        while(temp != NULL){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    void popFront(){
        if(head == NULL){
            cout<< "Linked List is empty!" <<endl;
            return;
        }
        Node* temp = head;
        cout << "Removing element from front: " << temp->data << endl;
        head = head->next;
        delete temp;
        if(head == NULL) tail = NULL;
    }

    void popBack(){
        if(head == NULL){
            cout<< "Linked List is empty!" <<endl;
            return;
        }
        if(head == tail){
            cout << "Removing element from back: " << head->data << endl;
            delete head;
            head = tail = NULL;
            return;
        }
        Node* temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }
        cout << "Removing element from back: " << tail->data << endl;
        delete tail;
        tail = temp;
        tail->next = NULL;
    }

    void insMid(int val,int pos){
        if(pos < 0){
            cout<<"Invalid Position!" <<endl;
            return;
        }
        if(pos == 0){
            pushFront(val);
            return;
        }
        Node* temp = head;
        for(int i = 0; i < pos-1; i++){
            if(temp == NULL){
                cout<< "Invalid Position!"<< endl;
                return;
            }
            temp = temp->next;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
        if(newNode->next == NULL) tail = newNode;
    }

    void search(int key){
        Node* temp = head;
        int index = 0;
        while(temp != NULL){
            if(temp->data == key){
                cout<<"Element "<<key<<" found at index "<<index<<endl;
                return;
            }
            temp = temp->next;
            index++;
        }
        cout << "Element "<< key <<" not found!"<<endl;
    }
};

int main(){
    List l;
    int choice, val, pos, key;
    char ch;

    cout<<"\n--- Welcome to the Linked List Program ---\n";

    do{
        cout<<"\nMenu:";
        cout<<"\n1. Push an element to the front";
        cout<<"\n2. Push an element to the back";
        cout<<"\n3. Pop an element from the front";
        cout<<"\n4. Pop an element from the back";
        cout<<"\n5. Insert an element at a position";
        cout<<"\n6. Search for an element";
        cout<<"\n7. Print the linked list";
        cout<<"\nEnter your choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter value: ";
                cin>>val;
                l.pushFront(val);
                break;
            case 2:
                cout<<"Enter value: ";
                cin>>val;
                l.pushBack(val);
                break;
            case 3:
                l.popFront();
                break;
            case 4:
                l.popBack();
                break;
            case 5:
                cout<<"Enter value and position: ";
                cin>>val>>pos;
                l.insMid(val,pos);
                break;
            case 6:
                cout<<"Enter element to search: ";
                cin>>key;
                l.search(key);
                break;
            case 7:
                l.printLL();
                break;
            default:
                cout<<"Invalid Choice!"<<endl;
        }

        cout<<"\nDo you want to continue (y/n)? ";
        cin>>ch;

    }while(ch == 'y' || ch == 'Y');

    return 0;
}