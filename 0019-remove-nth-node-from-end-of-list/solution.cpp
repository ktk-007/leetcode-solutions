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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        // ListNode* dummy=new ListNode(0,head);
        ListNode* curr=head;
        ListNode* dn=head;
        // ListNode* dn=dummy;
        int c=0;
        while(curr!=nullptr){
            curr=curr->next;
            c++;
        }
        if(n==c)return head->next;
        // for(int i=0;i<c-n;i++){
        for(int i=0;i<c-n-1;i++){
            dn=dn->next;
            
        }
        dn->next=dn->next->next;
        // return dummy->next;
        return head;
    }
};
