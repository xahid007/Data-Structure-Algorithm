#include<iostream>
using namespace std;

//T.C = O(n)
//S.C  = O(1)

class Node
{
    public:
        int data;
        Node* next;

        Node(int new_data)
        {
            this->data = new_data;
            this->next = nullptr;


        }
};
void travarse(Node* head)
{
    Node* temp = head;

    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp = temp->next;

    }
}
int main()
{
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    travarse(head);

    return 0;
}

