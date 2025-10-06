#include <iostream>
using namespace std;

class node
{
public:
    int var;
    node *link;

    node(int data)
    {
        var = data;
        link = NULL;
    }
};

void insertAtHead(node *&head, int var)
{
    node *newNode = new node(var);
    newNode->link = head;
    head = newNode;
}

void insertAtTail(node *&head, int var)
{
    node *new_node = new node(var);
    node *temp = head;
    while (temp->link != NULL)
    {
        temp = temp->link;
    }
    // reached the last node
    temp->link = new_node;
}

void insertAtPosition(node *&head, int var, int pos)
{

    if (pos == 0)
    {
        insertAtHead(head, var);
    }

    node *newnode = new node(var);
    node *temp = head;
    int current_pos = 0;
    while (current_pos != pos - 1)
    {
        temp = temp->link;
        current_pos++;
    }
    newnode->link = temp->link;
    temp->link = newnode;
}

void deletionAtHead(node* &head)
{
    node* temp = head;
    head = head->link;
    free(temp);
}

void deletionAtTail(node* &head){
    node* second_last = head;
    while(second_last->link->link != NULL){
        second_last = second_last->link;
    }
    //second last pointer pointing to second last node
    node* temp = second_last-> link;
    second_last -> link = NULL;
    free(temp);

}

void deletionAtPosition(node* &head, int pos){

    if(pos==0){
        deletionAtHead(head);
    }
    node* prev = head;
    int counter = 0;
    while(counter != pos - 1){
        prev = prev -> link;
        counter++;
    }
    node* temp = prev->link;
    prev-> link = prev->link-> link;
    free(temp);
}

void display(node *head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->var << "->";
        temp = temp->link;
    }
    cout << "NULL"<<endl;
}

int main()
{
    node *head = NULL;
    // insertAtHead(head, 2);
    // insertAtHead(head, 1);
    insertAtTail(head, 4);
    insertAtTail(head, 5);
   // insertAtPosition(head, 3, 2);
    // display(head);
    // deletionAtHead(head);
    // display(head);
    // deletionAtTail(head);
    //  display(head);
//deletionAtPosition(head,2);
display(head);
    

    return 0;
}
