class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == nullptr) return list2;
        if(list2 == nullptr) return list1;

        vector<int> arr;

        // Extract all values from both lists
        ListNode* temp1 = list1;
        ListNode* temp2 = list2;
        while(temp1 != nullptr) {
            arr.push_back(temp1->val);
            temp1 = temp1->next;
        }
        while(temp2 != nullptr) {
            arr.push_back(temp2->val);
            temp2 = temp2->next;
        }

        // Sort all values
        sort(arr.begin(), arr.end());

        // Rebuild the merged linked list
        ListNode* dummy = new ListNode(-1);
        ListNode* tail = dummy;
        for(int num : arr) {
            tail->next = new ListNode(num);
            tail = tail->next;
        }

        return dummy->next;
    }
};
