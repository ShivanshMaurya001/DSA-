
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {

        vector<int> small;
        vector<int> large;
        vector<int> arr;

        ListNode* temp = head;

        while(temp != NULL){

            if(temp->val < x){
                small.push_back(temp->val);
            }
            else{
                large.push_back(temp->val);
            }

            temp = temp->next;
        }

        for(int i = 0; i < small.size(); i++){
            arr.push_back(small[i]);
        }

        for(int i = 0; i < large.size(); i++){
            arr.push_back(large[i]);
        }
        if(arr.size() == 0){
            return NULL;
        }

        ListNode* newHead = new ListNode(arr[0]);
        ListNode* temp2 = newHead;

        for(int i = 1; i < arr.size(); i++){
            temp2->next = new ListNode(arr[i]);
            temp2 = temp2->next;
        }

        return newHead;
    }
};
