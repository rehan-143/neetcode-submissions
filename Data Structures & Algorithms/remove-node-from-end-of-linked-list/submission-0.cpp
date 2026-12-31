class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
      int count=0;
        ListNode* temp=head;
        while(temp!=nullptr){
            temp=temp->next;
            count++;
        }
        int target = count - n;
        // If we need to remove the first node
        if(target == 0) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }

        temp = head;
        for(int i = 1; i < target; i++) {
            temp = temp->next;
        }

        // Step 3: Remove the nth node from end
        ListNode* nodeToDelete = temp->next;
        temp->next = temp->next->next;
        delete nodeToDelete;

        return head;
    }
};
