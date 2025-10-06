#include<iostream>
using namespace std;

class Node{
public:
int data;
Node* link;
Node(int data){
    this-> data = data;
    this-> link = NULL;
}
};

class Stack{
int capacity;
int count;
Node* head;
public:
Stack(int c){
this -> capacity = c;
this -> head = NULL;
this -> count = 0;

}

void push(int data){
    if(this->count == capacity){
        cout<<"Overflow";
        return;
    }
    Node* newNode = new Node(data);
    newNode -> link = head;
    head = newNode;
    count++;
}

void pop(){
    if(this -> head == NULL){
        cout<<"Underflow";
        return ;
    }
    Node* temp = head;
    head = temp -> link;
    cout<<"\n Ihe item being deleted is"<< temp -> data<<endl; 
    delete temp;
    // count --;

}

bool isEmpty(){
   
     return this -> count == 0;
    
}

bool isFull(){
    return this-> count == capacity;
}

void top(){
    if(head==NULL){cout<<"stack is empty";}
    cout<< this -> head->data<<endl;
}
};

int main(){
Stack s1(3);
cout<<s1.isEmpty()<<endl;
s1.push(3);
cout<<s1.isFull()<<endl;
 s1.push(2);
 cout<<s1.isEmpty()<<endl;
  s1.push(1);
  cout<<s1.isFull()<<endl;
   //s1.top();
//     s1.pop();
//   s1.pop();
   // s1.top();
   // s1.pop();
     //s1.top();
     //s1.pop();
    //  s1.pop();
    //s1.push(11);
   // s1.isFull();












    return 0;
}







