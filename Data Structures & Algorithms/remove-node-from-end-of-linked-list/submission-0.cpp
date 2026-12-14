class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int count = 0;
        ListNode* temp = head;

        
        while(temp != NULL) {
            count++;
            temp = temp->next;
        }

        
        if(count == n) {
            ListNode* del = head;
            head = head->next;
            delete del;
            return head;
        }

        
        ListNode* tem = head;

        for(int i = 0; i < count-n-1; i++) {
            tem = tem->next;
        }

    
        ListNode* del = tem->next;
        tem->next = del->next;
        delete del;

        return head;
    }
};