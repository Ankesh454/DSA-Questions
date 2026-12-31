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
    // int rest=0;

    Node* head = NULL;
    Node* curr = NULL;
    int sum=0;
    while(l1 != NULL || l2 != NULL || sum != 0){
        sum = sum;

        if(l1!=NULL){
            sum += l1->val;
            l1 = l1->next;
        }
        if(l2!=NULL){
            sum += l2->val;
            l2 = l2->next;
        }

        int digit = sum % 10;
    
        Node* newNode = new Node(digit);
        sum /= 10;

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