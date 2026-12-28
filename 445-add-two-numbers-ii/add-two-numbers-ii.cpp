class Solution {
public:

    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while(curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* r1 = reverseList(l1);
        ListNode* r2 = reverseList(l2);

        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        int carry = 0;

        while(r1 || r2 || carry) {

            int sum = carry;

            if(r1) {
                sum += r1->val;
                r1 = r1->next;
            }

            if(r2) {
                sum += r2->val;
                r2 = r2->next;
            }

            carry = sum / 10;
            int digit = sum % 10;

            temp->next = new ListNode(digit);
            temp = temp->next;
        }

        return reverseList(dummy->next);
    }
};