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
        using piL = pair<int, ListNode*>;

        priority_queue<piL, vector<piL>, greater<piL>> pq;

        ListNode* head = new ListNode(-1);
        ListNode* end = head;

        for (const auto v : lists) {
            if (v != nullptr) {
                pq.push({v->val, v});
            }
        }

        while (!pq.empty()) {
            const auto item = pq.top();
            pq.pop();

            end->next = item.second;
            end = end->next;

            if (item.second->next != nullptr) {
                pq.push({item.second->next->val, item.second->next});
            }
        }

        return head->next;
    }
};

/*
 * if we can store, (value, pointer to it)
 * and arrange in ascending order, we will have max(n) sized collection
 * we pick the fist value, and insert the next value from the picked list
 * pq here is the collection we should use, since we want the list to be sorted
 * during lookup and after removal and insertion
 */
