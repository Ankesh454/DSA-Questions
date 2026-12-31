#include <iostream>
using namespace std;

class Node{
    public:
        int val;
        Node* next;

    Node(int val){
        this->val = val;
        next = NULL;
    }
};

Node* addTwoNumbers(Node* l1, Node* l2) {
    Node* temp1 = l1;
    Node* temp2 = l2;
    int rest=0;

    Node* head = NULL;
    Node* curr = NULL;

    while(temp1 != NULL || temp2 != NULL || rest != 0){
        int sum = rest;

        if(temp1!=NULL){
            sum += temp1->val;
            temp1 = temp1->next;
        }
        if(temp2!=NULL){
            sum += temp2->val;
            temp2 = temp2->next;
        }

        int digit = sum % 10;
        rest = sum/10;

        Node* newNode = new Node(digit);

        if(head==NULL){
            head = newNode;
            curr = head;
        }else{
            curr->next = newNode;
            curr = curr->next;
        }
    }
    return head;
}

int main() {
    Node* l1 = new Node(2);
    l1->next = new Node(4);
    l1->next->next = new Node(3);

    Node* l2 = new Node(5);
    l2->next = new Node(6);
    l2->next->next = new Node(4);   

    Node* result = addTwoNumbers(l1, l2);

    while(result != NULL) {
        cout << result->val << " -> ";
        result = result->next;
    }
    cout << "NULL" << endl;
    return 0;
}