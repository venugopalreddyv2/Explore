/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;
struct node
{
    int data;
    node *next;
    node *prev;
    node(int x):data(x),next(nullptr),prev(nullptr){};
};
class double_l
{
    private:
    node *head;
    node *tail;
    public:
    double_l():head(nullptr),tail(nullptr){};
    void insert_at_end(int x)
    {
        node*temp= new node(x);
        if(head == nullptr)
        {
            head=temp;
            tail=temp;
            return;
        }
        tail->next=temp;
        temp->prev=tail;
        tail=temp;
        // node *curr=head;
        // while(curr->next)
        // {
        //     curr=curr->next;
        // }
        // curr->next=temp;
        // temp->prev=curr;
        // curr=temp;
        
    }
    void inset_at_beg(int x)
    {
        node *temp= new node(x);
        if(head== nullptr)
        {
            head=temp;
            tail=temp;
            return;
        }
        head->prev=temp;
        temp->next=head;
        head=temp;
    }
    void display()
    {
        node *curr= head;
        if(head->next == nullptr && head->prev == nullptr)
        {
            cout<<"only one element"<<head->data<<endl;
        }
        while(curr)
        {
            cout<<curr->data<<endl;
            curr=curr->next;
        }
    }
    void delete_x(int x)
    {
        if(!head)
        {
            cout<<"empty list"<<endl;
            return;
        }
        node *target=head;
        while(target != nullptr && target->data != x)
        {
            target=target->next;
        }
        if(target == nullptr)
        {
            cout<<"not found"<<endl;
        }
        
        node *prev= target->prev;
        node *next = target->next;
        
        if(prev != nullptr)
        {
            prev->next=next;
        }
        else
        {
            head=prev;
        }
        
        if(next != nullptr)
        {
            next->prev=prev;
        }
        else
        {
            tail=prev;
        }
        
        delete target;
    }
};

int main()
{
    double_l l;
    l.inset_at_beg(3);
    l.insert_at_end(4);
    l.delete_x(3);
    l.display();

    return 0;
}