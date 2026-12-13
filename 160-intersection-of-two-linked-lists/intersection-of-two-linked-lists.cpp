
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {

        vector<ListNode*> arr1;
        vector<ListNode*> arr2;

        ListNode* temp = headA;

        while(temp != NULL){
            arr1.push_back(temp);
            temp = temp->next;
        }

        temp = headB;

        while(temp != NULL){
            arr2.push_back(temp);
            temp = temp->next;
        }

        reverse(arr1.begin(), arr1.end());
        reverse(arr2.begin(), arr2.end());

        int i = 0;
        int j = 0;

        ListNode* ans = NULL;

        while(i < arr1.size() && j < arr2.size()){

            if(arr1[i] == arr2[j]){

                ans = arr1[i];

                i++;
                j++;
            }
            else{
                break;
            }
        }

        return ans;
    }
};
