class Solution {
public:
    ListNode* reverseList(ListNode* head) {
      vector<int>arr;
        ListNode* temp=head;
        while(temp!=nullptr){
            arr.push_back(temp->val);
            temp=temp->next;
        }
        reverse(arr.begin(),arr.end());
        ListNode* dummy=new ListNode(-1);
        ListNode* tail=dummy;
        for(int num : arr){
            tail->next=new ListNode(num);
            tail=tail->next;
        }
        return dummy->next;
    }
};
