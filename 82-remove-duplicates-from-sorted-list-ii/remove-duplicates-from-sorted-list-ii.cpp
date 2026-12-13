
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        vector<int> arr;

        ListNode* temp = head;

        while(temp != NULL){
            arr.push_back(temp->val);
            temp = temp->next;
        }

        unordered_map<int, int> mp;

        for(int i = 0; i < arr.size(); i++){
            mp[arr[i]]++;
        }

        vector<int> ans;

        for(int i = 0; i < arr.size(); i++){

            if(mp[arr[i]] == 1){
                ans.push_back(arr[i]);
            }
        }

        if(ans.size() == 0){
            return NULL;
        }

        ListNode* LL = new ListNode(ans[0]);
        ListNode* temp2 = LL;

        for(int i = 1; i < ans.size(); i++){

            temp2->next = new ListNode(ans[i]);

            temp2 = temp2->next;
        }

        return LL;
    }
};
