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

class Stack{
    Node* top;
public:
    Stack(){
        top = NULL;
    }

    void push(int val){
        Node* newNode = new Node(val);
        
        newNode->next = top;
        top = newNode;
        cout<< val <<" is pushed successfully in the stack."<<endl;
    }

    void pop(){
        if(top == NULL){
            cout<<"Stack is empty Nothing to display."<<endl;
            return;
        }
        Node* temp = top;
        cout<<temp->data <<" is popped from the Stack."<<endl;
        top = top->next;
        delete temp;
    }

    void peek(){
        if(top == NULL){
            cout<<"Stack is empty Nothing to display."<<endl;
            return;
        }
        cout<<"Top element of the stack currently is : "<<top->data <<endl;
    }

    void printStack(){
        if(top == NULL){
            cout<<"Stack is empty Nothing to display."<<endl;
            return;
        }
        cout<<"Elements of Stack : ";

        Node* temp = top;
        while(temp != NULL){
            cout<<temp->data << " ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main()
{
    Stack s;
    int choice, val;
    char ch;

    cout << "\n--- Stack Using Linked List ---\n";

    do {
        cout << "\nMenu:"
        << "\n1. Push"
        << "\n2. Pop"
        << "\n3. Peek"
        << "\n4. Print Stack"
        << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> val;
            s.push(val);
            break;
        case 2:
            s.pop();
            break;
        case 3:
            s.peek();
            break;
        case 4:
            s.printStack();
            break;
        default:
            cout << "Invalid choice!\n";
        }

        cout << "\nDo you want to continue (y/n)? ";
        cin >> ch;

    } while (ch == 'y' || ch == 'Y');
    return 0;
}