/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
  ListNode* reverseList(ListNode* head,ListNode* end) {
        ListNode* pre= nullptr;
        ListNode* cur= head;
        while(cur!= end){
            ListNode* temp = cur->next;
            cur->next=pre;
            pre= cur;
            cur= temp;
        }
        return pre;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
       if(!head) return nullptr;

         ListNode* tail = head;
         for(int i=0;i<k;i++){
            if(!tail) return head;
              tail=tail->next;
         }
         
        ListNode* newHead = reverseList(head, tail);
  head->next = reverseKGroup(tail, k);// no idea
        return newHead;// no idea

        // MY PREVIOIUS CODE
        // if(k==1) return head;
        // ListNode* pre=nullptr;
        // ListNode* start= head;
        // ListNode* temp= head; // ye last wli hogi;

// while(temp!=NULL){
// int cnt=1;
// if(cnt%k==0){
// reverseList(pre, temp);
// }
// stsart=pre;
// pre=pre->next;
// temp=temp->next;



// }
// return head;
    }
};