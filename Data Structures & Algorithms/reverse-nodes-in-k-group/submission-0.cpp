/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        vector<ListNode*> arr_nodes;

        ListNode* curr = head;

        while (curr != nullptr) {
            arr_nodes.push_back(curr);
            curr = curr->next;
        }

        for (int i = 0; i <= arr_nodes.size() - k; i += k) {
            reverse(arr_nodes.begin() + i, arr_nodes.begin() + i + k);
        }

        for (int i = 1; i < arr_nodes.size(); i++) {
            arr_nodes[i - 1] -> next = arr_nodes[i];
        }

        arr_nodes[arr_nodes.size() - 1]->next = nullptr;

        return arr_nodes[0];
    }
};
