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

class List{
    Node* head;
    Node* tail;
    public:
    List(){
        head= NULL;
        tail = NULL;
    }

    void push_front(int val){
        Node* newNode = new Node(val);
        if(head  ==NULL){
            head = tail = newNode;
        }
        else{
            newNode -> next = head;
            head = newNode;
        }
    }
    void push_back(int val){
        Node* newNode = new Node(val);
        if(head== NULL){
            head=tail=newNode;
        }
        else{
            tail-> next = newNode;
            tail = newNode;
        }
    }
    void pop_front(){
        if(head == NULL){
            cout << "List is empty" << endl;
            return;
        }
        Node* temp= head;
        head = head -> next;
        temp->next=NULL;
        delete temp;

    }

    void pop_back(){
        if(head == NULL){
            return;
        }
        else{
            Node* temp=head;
            while(temp->next != tail){
                temp=temp->next;
            }
            temp->next=NULL;
            delete tail;
            tail=temp;
        }
    }
    void isert(int val, int pos){
        if(pos == 0){
            push_front(val);
            return;
        }
        if(pos < 0){
            cout<<"Invalid Position";
            return;
        }
        Node* temp=head;
      
        for(int i=0; i < pos - 1; i++){
            if(temp=NULL){
                cout<<"Invalid Position\n";
                return;
            }
            temp= temp->next;
        }
        Node* newnode= new Node(val);
        newnode->next=temp->next;
        temp->next=newnode;

        
    }

    void display(){
        Node* temp= head;
        while(temp !=0){
            cout << temp-> data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};
int main(){

    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_back(6);
    ll.display();
    ll.pop_front();
    ll.display();
    ll.pop_back();
    ll.display();
    ll.isert(10,2);
    ll.display();

    return 0;
}