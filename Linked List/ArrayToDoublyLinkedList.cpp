#include<iostream>
using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* prev;
    Node(int d) {
        data = d;
        next = nullptr;
        prev = nullptr;
    }
};

// Time Complexity: O(N)
// Space Complexity: O(1)
Node* createDLL(vector<int>& arr) {
    Node* head = new Node(arr[0]);
    Node* back = head;
    for(int i = 1; i < arr.size(); i++){
        Node* temp = new Node(arr[i]);
        temp->prev = back;
        back->next = temp;
        back = temp;
    }
    return head;
}

int main(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    createDLL(a);
    return 0;
}