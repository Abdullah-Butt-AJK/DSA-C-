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

class Queue{
    Node* front;
    Node* rear;
public:

    Queue(){
        front = rear = NULL;
    }

    void enqueue(int val){
        Node* newNode = new Node(val);

        if(rear == NULL){
            front = rear = newNode;
            cout << val << " enqueued into queue.\n";
            return;
        }

        rear->next = newNode;
        rear = newNode;

    }
    void dequeue(){
        if(front == NULL){
            cout<<"Queue is Emplty."<<endl;
            return;
        }

        Node* temp = front;
        cout << temp->data << " dequeued from queue.\n";
        front = front->next;
        if(front == NULL){
            rear = NULL;
        }
        delete temp;
    }

    void peek() {
        if (front == NULL) {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Front element is: " << front->data << endl;
    }

    void printQueue(){
        if (front == NULL) {
            cout << "Queue is empty!\n";
            return;
        }

        Node* temp = front;
        cout<<"Queue elements are : ";
        while(temp != NULL){
            cout<< temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main() {
    Queue q;
    int choice, val;
    char ch;

    cout << "\n--- Queue Using Linked List ---\n";

    do {
        cout << "\nMenu:";
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Peek (Front)";
        cout << "\n4. Print Queue";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            q.enqueue(val);
            break;
        case 2:
            q.dequeue();
            break;
        case 3:
            q.peek();
            break;
        case 4:
            q.printQueue();
            break;
        default:
            cout << "Invalid choice!\n";
        }

        cout << "\nDo you want to continue (y/n)? ";
        cin >> ch;

    } while (ch == 'y' || ch == 'Y');

    return 0;
}