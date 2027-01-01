class Solution {
public:
    int Length(ListNode* head) {
        int len = 0;
        ListNode* temp = head;

        while(temp) {
            len++;
            temp = temp->next;
        }

        return len;
    }

    ListNode* swapNodes(ListNode* head, int k) {
        int n = Length(head);

        ListNode* temp1 = head;
        ListNode* temp2 = head;

      
        for(int i = 1; i < k; i++) {
            temp1 = temp1->next;
        }

     
        for(int i = 1; i <= n-k; i++) {
            temp2 = temp2->next;
        }

        swap(temp1->val, temp2->val);

        return head;
    }
};