
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
      vector<int>arr;
        ListNode* temp=head;
        while(temp!=nullptr){
            arr.push_back(temp->val);
            temp=temp->next;
        }
        int n = arr.size();
        for(int i = 0; i + k <= n; i += k) {
            reverse(arr.begin() + i, arr.begin() + i + k);
        }
        ListNode* dummy=new ListNode(-1);
        ListNode* tail=dummy;
        for(int num : arr){
            tail->next= new ListNode(num);
            tail=tail->next;
        }
        return dummy->next;
    }
};
