
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
       vector<int>arr;
       for(int i=0;i<lists.size();i++){
        ListNode* temp=lists[i];
        while(temp!=nullptr){
            arr.push_back(temp->val);
            temp=temp->next;
        }
       } 
       sort(arr.begin(),arr.end());
       ListNode* dummy= new ListNode(-1);
       ListNode* tail= dummy;
       for(int num : arr){
        tail->next= new ListNode(num);
        tail=tail->next;
       }
       return dummy->next;
    }
};
