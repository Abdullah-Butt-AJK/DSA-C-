#include<iostream>
#include<conio.h>
using namespace std;

class Stack{
    public:
    //members
    int top;
    int size;
    int *arr;

    //functions
    Stack(int s){
        size=s;
        arr= new int[size];
        top =-1;
    }
    void push(int value){
        if(size-top > 1){
            arr[++top]=value;
        }
        else{
            cout<<"Stack is FULL ! ! !";
        }
    }
    void pop(){
        if(top==-1){
            cout<<"Stack is Empty";
        }
        else{
            top--;
        }
    }
    int peek(){
        if(top>=0){
            return arr[top];
        }
    }
    bool isEmpty(){
        if(top==-1)
        return true;
        else
        return false;
    }

};

int main(){
    Stack st(3);

    st.push(22);
    st.push(33);
    st.push(44);

    cout<< st.peek() <<endl;

    st.pop();
    cout<< st.peek()<<endl;

    st.pop();
    cout<< st.peek()<<endl;


    if(st.isEmpty()){
        cout<<"Stack empty hai pyaryo";
    }
    else{
        cout<<"Arry bahut jaga hai!!!";
    }
    getch();
}