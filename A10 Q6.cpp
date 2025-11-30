//Name:Prabhkirat Kaur ; 1024240024 
//Question 6:


#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int d) { data = d; left = right = NULL; }
};
bool findDuplicates(Node* root, unordered_set<int> &s) {
    if(root == NULL) return false;

    if(s.count(root->data))
        return true;

    s.insert(root->data);

    return findDuplicates(root->left, s) ||
           findDuplicates(root->right, s);
}
int main() {
    Node* root = new Node(4);
    root->left = new Node(3);
    root->right = new Node(5);
    root->left->left = new Node(3); 

    unordered_set<int> s;

    if(findDuplicates(root, s))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";
}
