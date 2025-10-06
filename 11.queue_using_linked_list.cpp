#include<iostream>
using namespace std;

class node{
public:
int data;
node* link;
node(int data){
   this -> data = data;
   this -> link = NULL;
}

};

class queue{
node* head;
node* tail;
int size;
public:
queue(){
this -> size = 0;
this -> head = NULL;
this -> tail = NULL;
}

void enqueue(int data){
   node* newnode = new node(data);
   if(head==NULL){
      head = tail = newnode;
   }
   else{ 
   this -> tail -> link = newnode;
   this -> tail = tail -> link;
   }
   this -> size++;

}

void dequeue(){
   if(head== NULL){
      return;
   }
node* oldhead = head;
head = head -> link;
if(head == NULL){ tail == NULL; }
oldhead -> link = NULL;
delete oldhead;
this -> size--;
}

bool isEmpty(){
   return this -> size == 0;
}

int front(){
   if(head == NULL){cout<<"list is empty";  return -1; }
   return this-> head -> data;
}
};

int main(){
   queue qe;
cout<<qe.isEmpty();
qe.enqueue(4);
qe.enqueue(5);
qe.enqueue(6);
qe.dequeue();

//cout<<qe.front()<<endl;
   return 0;
}