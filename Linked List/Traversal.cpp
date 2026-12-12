#include<iostream>
using namespace std;

class Node {
  public:
    int data;
    Node *next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

// Time Complexity: O(N)
// Space Complexity: O(1)
int getCount(Node* head) {
    Node* temp = head;
    int count = 0;
    while(temp){
        count++;
        temp = temp -> next;
    }
    return count;
}

int main(){
    int n;
    cin >> n;
    int val;
    cin >> val;
    Node* head = new Node(val);
    Node* tail = head;

    for (int i = 1; i < n; i++) {
        cin >> val;
        tail -> next = new Node(val);
        tail = tail -> next;
    }

    cout << getCount(head);
    return 0;
}