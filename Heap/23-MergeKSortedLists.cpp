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
    typedef pair<int, ListNode*> pil;

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() == NULL) return NULL;
        priority_queue<pil, vector<pil>, greater<pil>> pq;
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;
        for (ListNode* list : lists) {
            if (list != NULL) pq.push({list->val, list});
        }

        while (pq.size() > 0) {
            pil top = pq.top();
            ListNode* node = top.second;
            pq.pop();
            if (node->next != NULL) pq.push({node->next->val, node->next});
            temp->next = node;
            temp = node;
        }
        return dummy->next;
    }
};
