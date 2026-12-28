#include <iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;

    Node(int x){
        val = x;
        next = NULL;
    }
};

Node* removeNthFromEnd(Node* head, int n){
    Node* fast = head;
    Node* slow = head;

    for(int i = 0; i < n; i++){
        fast = fast->next;
    }

    if(fast == NULL){
        Node* newHead = head->next;
        delete head;
        return newHead;
    }

    while(fast->next != NULL){
        fast = fast->next;
        slow = slow->next;
    }

    Node* delNode = slow->next;
    slow->next = slow->next->next;
    delete delNode;

    return head;
}

void printList(Node* head){
    while(head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout<<"NULL"<<endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    cout << "Original List: ";
    printList(head);

    int n = 2;

    head = removeNthFromEnd(head, n);

    cout << "Updated List: ";
    printList(head);

    return 0;
}