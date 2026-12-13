
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        vector<int> arr;

        for(int i = 0; i < lists.size(); i++){

            ListNode* temp = lists[i];

            while(temp != NULL){
                arr.push_back(temp->val);
                temp = temp->next;
            }
        }

        sort(arr.begin(), arr.end());

        if(arr.size() == 0){
            return NULL;
        }

        ListNode* ll = new ListNode(arr[0]);
        ListNode* temp = ll;

        for(int i = 1; i < arr.size(); i++){
            temp->next = new ListNode(arr[i]);
            temp = temp->next;
        }

        return ll;
    }
};
