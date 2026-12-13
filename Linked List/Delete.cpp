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
Node* deleteNode(Node* head, int x) {
    int count = 0;
    if(head == NULL) return head;
    if(x == 1){
        Node* temp = head;
        head = head -> next;
        delete temp;
        return head;
    }
    Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL){
        count++;
        if(count == x){
            prev -> next = prev -> next -> next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp -> next;
    }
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

    cout << deleteNode(head, x);
    return 0;
}