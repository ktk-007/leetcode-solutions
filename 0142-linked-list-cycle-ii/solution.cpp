/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow=head;
        ListNode* fast=head;
        // bool iscycle=false;
        if(head==nullptr)return nullptr;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
            // if(slow==fast){
            //     iscycle=true;
            //     break;
            // }
            
            if(slow==fast){
                slow=head;
                while(slow!=fast){
                    slow=slow->next;
                    fast=fast->next;
                }
                return slow;
            }
        }
        // if(!iscycle){return nullptr;}
        // if(fast==nullptr || fast->next==nullptr)return nullptr;
        // slow=head;
        // while(slow!=fast){
        //     slow=slow->next;
        //     fast=fast->next;
        // }
        // return slow;
        return nullptr;
    }
};
