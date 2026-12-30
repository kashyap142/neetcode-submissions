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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        struct Cmp {
            bool operator()(const ListNode* a, const ListNode* b) const { return a->val > b->val; }
        };

        priority_queue<ListNode*, vector<ListNode*>, Cmp> pq;

        for (const auto list : lists) {
            if (list != nullptr) {
                pq.push(list);
            }
        }

        ListNode dummy = ListNode(-1);
        ListNode* end = &dummy;

        while (!pq.empty()) {
            ListNode* node = pq.top();
            pq.pop();

            end->next = node;
            end = end->next;

            if (node->next) {
                pq.push(node->next);
            }
        }

        return dummy.next;
    }
};
