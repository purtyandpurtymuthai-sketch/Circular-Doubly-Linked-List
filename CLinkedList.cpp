#include<iostream>
using namespace std;
struct node{
    node *prev;
    int item;
    node *next;
};
class CLL{
    private:
        node *last;
    public:
        CLL();
        void insertAtFirst(int);
        void insertAtLast(int);
        node* searchNode(int);
        void insertNode(node*,int);
        void deleteFirst();
        void deleteLast();
        ~CLL();
};
CLL::CLL(){
    last=nullptr;
}
void CLL::insertAtFirst(int data){
    node *n=new node;
    n->item=data;
    if(last==nullptr){
        last=n;
        n->next=n;
        n->prev=n;
    }
    else{
        n->next=last->next;
        last->next->prev=n;
        n->prev=last;
        last->next=n;
    }
}
void CLL::insertAtLast(int data){
    node *n=new node;
    n->item=data;
    if(last==nullptr){
        last=n;
        n->next=n;
        n->prev=n;
    }
    else{
      n->prev=last;
      n->next=last->next;
      last->next->prev=n;
      last->next=n;
      last=n;
    }
}
node* CLL::searchNode(int data){
    if(last==nullptr)
        return nullptr;
    node *temp=last->next;
    do
    {
        if(temp->item==data)
            return temp;
        temp=temp->next;
    } while (temp->next!=last);
    return nullptr;
}
void CLL::insertNode(node* n,int data){
    if(n==nullptr)
        return;
    node *n1=new node;
    n1->item=data;
    n1->next=n->next;
    n->next->prev=n1;
    n1->prev=n;
    n->next=n1;
    if(last==n)
        last=n1;
}
void CLL::deleteFirst(){
   if(last==nullptr){
        return;
   }
   node* temp=last->next;
   if(temp==last){
        delete temp;
        last=nullptr;
   }
   else{
        temp->next->prev=last;
        last->next=temp->next;
        delete temp;
   }
}
void CLL::deleteLast(){
    if(last==nullptr){
        return;
   }
   node* temp=last;
   if(temp==last->next){
        delete temp;
        last=nullptr;
   }
   else{
        last->prev->next=last->next;
        last->next->prev=last->prev;
        last=last->prev;
        delete temp;
   }
}
CLL::~CLL(){
    while(last!=nullptr)
    {
        deleteFirst();
    }
}