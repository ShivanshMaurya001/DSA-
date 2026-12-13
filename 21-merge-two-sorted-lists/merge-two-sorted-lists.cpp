class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        vector<int> arr;

        while (list1 != NULL) {
            arr.push_back(list1->val);
            list1 = list1->next;
        }

        while (list2 != NULL) {
            arr.push_back(list2->val);
            list2 = list2->next;
        }

        sort(arr.begin(), arr.end());

        if (arr.size() == 0) {
            return NULL;
        }

        ListNode* newHead = new ListNode(arr[0]);
        ListNode* temp = newHead;

        for (int i = 1; i < arr.size(); i++) {
            temp->next = new ListNode(arr[i]);
            temp = temp->next;
        }

        return newHead;
    }
};