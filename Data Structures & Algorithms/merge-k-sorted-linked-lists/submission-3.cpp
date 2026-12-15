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

   
    ListNode* mergeTwo(ListNode* a, ListNode* b) {

        ListNode dummy(0);
        ListNode* tail = &dummy;

        while(a != NULL && b != NULL) {

            if(a->val <= b->val) {
                tail->next = a;
                a = a->next;
            }
            else {
                tail->next = b;
                b = b->next;
            }

            tail = tail->next;
        }

        if(a != NULL)
            tail->next = a;
        else
            tail->next = b;

        return dummy.next;
    }

    
    ListNode* solve(vector<ListNode*>& lists, int left, int right) {

        if(left == right)
            return lists[left];

        int mid = left + (right - left) / 2;

        ListNode* first = solve(lists, left, mid);
        ListNode* second = solve(lists, mid + 1, right);

        return mergeTwo(first, second);
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty())
            return NULL;

        return solve(lists, 0, lists.size() - 1);
    }
};