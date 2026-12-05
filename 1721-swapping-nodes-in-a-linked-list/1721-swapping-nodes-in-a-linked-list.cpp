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
    ListNode* swapNodes(ListNode* head, int k) {
        if (!head || !head->next) return head;

int n=1;
ListNode* temp= head;
while(temp->next!=NULL) {
    temp=temp->next;
    n++;
}

if(n==1) return head;
if(n==2) {
     temp= head->next;
    temp->next=head;
    head->next=NULL;
    return temp;
}
        if (k == 1|| k==n) {
            ListNode* first = head;
            ListNode* last = head;
            ListNode* pre = NULL;
            while (last->next != NULL) {
                pre = last;
                last = last->next;
            }
            last->next = first->next;
            pre->next = first;
            first->next = NULL;
            return last;
        }

        // begin wla
        ListNode* first = head;
        ListNode* fpre = NULL;
        for(int i = 1; i < k; i++) {
            fpre = first;
            first = first->next;
        }

        // end wla
 ListNode* sec=  head;
   temp=first;
   ListNode* spre=NULL;
   while(temp->next!=NULL){
    temp=temp->next;
spre=sec;
sec=sec->next;
   }
//kaam dhaam
 if (first == sec) return head;
if(spre== first){
   fpre->next=sec;
    first->next=sec->next;
sec->next=spre;
}
else{
fpre->next=sec;
spre->next=first;
temp = first->next;
first->next=sec->next;
sec->next=temp;

}

return head;
    }
};