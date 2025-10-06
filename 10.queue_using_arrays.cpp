#include<iostream>
using namespace std;

class queue{
int size;
int count;
int *arr ;
int* front;
int* rear;
public: 
queue(int size){
    this -> size = size;
    arr = new int[size];
    count = 0;
    front = NULL;
    rear = NULL;
}

void enqueue(int data){
    if(count == size - 1){
        cout<<"Overflow";
    }
    rear++;
    if(front == NULL){ front = rear;} //while inserting first element, front and rear both points to one element;
    this -> arr [*(this -> rear)] = data;
    count++;
}

void dequeue(){
    if(front== NULL){
        cout<<"Underflow";
        return;
    }
    if(front==rear){
        front = rear = NULL;
        count--;
        return;
    }
    front++;
    count--;
}

int frontt(){
    return this -> arr[*(this -> front)];
}

bool isEmpty(){
    return count==0;
}

bool isFull(){
    return count == size -  1;
}

};

int main(){
queue q1(5);
cout<<q1.isEmpty();
q1.enqueue(6);
q1.enqueue(3);
q1.enqueue(7);
q1.dequeue();
cout<<q1.frontt()<<endl;


    return 0;
}