//Name:Prabhkirat Kaur ; 1024240024 
//Question 5:


#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) { data = d; next = NULL; }
};
bool detectLoop(Node* head) {
    unordered_set<Node*> visited;

    while(head != NULL) {
        if(visited.count(head))
            return true;
        visited.insert(head);
        head = head->next;
    }
    return false;
}
int main() {
    Node* n1 = new Node(1);
    Node* n2 = new Node(2);
    Node* n3 = new Node(3);
    Node* n4 = new Node(4);
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n2;   // loop
    cout << (detectLoop(n1) ? "true" : "false");
}
