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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int> ans = {-1, -1};

        if (!head || !head->next || !head->next->next)
            return ans;

        ListNode* prev = head;
        ListNode* curr = head->next;

        int index = 1;
        int first = -1;
        int last = -1;
        int mn = INT_MAX;

        while (curr->next) {
            int x = prev->val;
            int y = curr->val;
            int z = curr->next->val;

            if ((x < y && y > z) || (x > y && y < z)) {
                if (first == -1) {
                    first = index;
                } else {
                    mn = min(mn, index - last);
                }

                last = index;
            }

            prev = curr;
            curr = curr->next;
            index++;
        }

        if (first == -1 || first == last)
            return ans;

        ans[0] = mn;
        ans[1] = last - first;

        return ans;
    }
};