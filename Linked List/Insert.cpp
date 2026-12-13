#include<iostream>
using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

// Time Complexity: O(N)
// Space Complexity: O(1)
Node *insertAtEnd(Node *head, int x) {
    Node* res = new Node(x);
    if(head == NULL) return res;
    
    Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = res;
    return head;
}

int main(){
    int n, val ,x;
    cin >> n >> val >> x;
    Node* head = new Node(val);
    Node* tail = head;

    for (int i = 1; i < n; i++) {
        cin >> val;
        tail -> next = new Node(val);
        tail = tail -> next;
    }

    cout << insertAtEnd(head, x);
    return 0;
}