/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if (root == nullptr) {
            return nullptr;
        }

        Node* most_left_node = root;

        while (most_left_node->left) {
            Node* temp = most_left_node;
            Node* prev = nullptr;

            while (temp) {
                if (prev) {
                    prev->next = temp->left;
                }
                
                temp->left->next = temp->right;
                prev = temp->right;
                temp = temp->next;
            }

            most_left_node = most_left_node -> left;
        }

        return root;
    }
};