
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        vector<int> arr1;
        vector<int> arr2;
        vector<int> ans;

        // Step 1: Linked List -> Vector
        ListNode* temp = l1;

        while(temp != NULL){
            arr1.push_back(temp->val);
            temp = temp->next;
        }

        temp = l2;

        while(temp != NULL){
            arr2.push_back(temp->val);
            temp = temp->next;
        }

        // Step 2: Addition from right to left
        int i = arr1.size() - 1;
        int j = arr2.size() - 1;

        int carry = 0;

        while(i >= 0 || j >= 0 || carry != 0){

            int d1 = 0;
            int d2 = 0;

            if(i >= 0){
                d1 = arr1[i];
                i--;
            }

            if(j >= 0){
                d2 = arr2[j];
                j--;
            }

            int sum = d1 + d2 + carry;

            int digit = sum % 10;
            carry = sum / 10;

            ans.push_back(digit);
        }

        reverse(ans.begin(), ans.end());

        if(ans.size() == 0){
            return NULL;
        }

        ListNode* newHead = new ListNode(ans[0]);
        ListNode* temp2 = newHead;

        for(int i = 1; i < ans.size(); i++){
            temp2->next = new ListNode(ans[i]);
            temp2 = temp2->next;
        }

        return newHead;
    }
};
