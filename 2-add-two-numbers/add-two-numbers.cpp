
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        int carry = 0;

        while(l1 != NULL || l2 != NULL || carry != 0){

            int d1 = 0;
            int d2 = 0;

            if(l1 != NULL){
                d1 = l1->val;
                l1 = l1->next;
            }

            if(l2 != NULL){
                d2 = l2->val;
                l2 = l2->next;
            }

            int sum = d1 + d2 + carry;

            int digit = sum % 10;
            carry = sum / 10;

            temp->next = new ListNode(digit);

            temp = temp->next;
        }

        return dummy->next;
    }
};
