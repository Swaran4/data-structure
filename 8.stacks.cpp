#include<iostream>
using namespace std;

class stack{
int capacity;
int top_ind;
int* arr;
public:

stack(int c){
    this -> capacity = c;
    arr = new int[c];
    this -> top_ind = -1;
}

void push(int data){
    if(this->top_ind == this->capacity - 1){
        cout<<"Overflow";
        return;
    }
    this->top_ind++;
    this->arr[this->top_ind] = data;
} 

void pop(){
    if(this -> top_ind == -1){
        cout<<"underflow";
    }
    cout<<"The deleted element is "<<this->arr[this-> top_ind]<<endl;
    this->top_ind--;
    
}

void top(){
    if(this -> top_ind == -1){
        cout<<"underflow";}

    cout<<this -> arr[this -> top_ind]<<endl;
}

void isEmpty(){
     if(this -> top_ind == -1){
        cout<<"stack is empty";}
}

void isFull(){
     if(this -> top_ind == this -> capacity -1){
        cout<<"stack is full";}

}

};



int main(){
stack s1(5);
s1.push(2);
s1.push(7);
s1.top();
s1.pop();
s1.top();
//s1.pop();
// s1.isEmpty();
// s1.push(7);
// s1.push(7);
// s1.push(7);
// //s1.isFull();
// s1.push(7);

    return 0;
}