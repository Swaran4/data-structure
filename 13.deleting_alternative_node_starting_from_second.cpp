#include<iostream>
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

   
   

void insertionAtTail(Node* &head , int var){
    
    Node *new_node = new Node(var);
    Node *temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    // reached the last node
    temp->next = new_node;
    
    
}

void adjacentDeletion(Node* &head){
    Node* current = head;
    while(current-> next != NULL && current  != NULL ){ 
     Node* temp = current -> next;
    current -> next = temp -> next;
    
    free (temp);
    current = current -> next;
    }
}



void display(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL"<<endl;
}

int main(){
    cout<<"hello world";
Node* head = NULL;
 insertionAtTail(head , 1);
// insertionAtTail(head , 2);
// insertionAtTail(head , 3);
// insertionAtTail(head , 4);
// insertionAtTail(head , 5);
 display(head);


// adjacentDeletion(head);

    return 0;
}