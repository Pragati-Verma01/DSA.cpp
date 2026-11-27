#include<iostream>
using namespace std;
class node
{
public:
int data;
node *next;
};
node* create_node(int value)
{
 node *new_node=new node();
 new_node->data=value;
 new_node->next=NULL;
 return new_node;
}
node *linked_node()
{
  int n;
  cout<<"Enter n = ";
  cin>>n;
  node *head=NULL;
  node *temp=NULL;
  cout<<"Enter the value = ";
  for(int i=1;i<=n;i++)
  {
   int value;
   cin>>value;
   node *new_node=create_node(value);
   if(temp==NULL)
   {
    head=new_node;
    temp=new_node;
   }
   else
   {
     temp->next=new_node;
     temp=new_node;
   }
  }
  return head;
}
void deletion_beginning(node *&head)
{
  if(head==NULL)
  {
    cout<<"List is empty" ;
    return;
  }
  else
  {
    node *temp=head;
    head=head->next;
    delete temp;
  }
}
void display(node *head)
{
  node *temp=head;
  while (temp!=NULL)
  {
   cout<<temp->data<<" ";
   temp=temp->next;
  }
}
int main()
{
  node *head=linked_node();
  deletion_beginning(head);
  display(head);
  return 0;
}
