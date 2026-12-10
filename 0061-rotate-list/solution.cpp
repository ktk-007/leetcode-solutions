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
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next) return head;

        int n = 0;
        for (ListNode* c = head; c; c = c->next) n++;
        k %= n;
        if (k == 0) return head;

        auto reverse = [](ListNode* start, int len) {
            ListNode* prev = nullptr;
            ListNode* curr = start;
            while (len--) {
                ListNode* nxt = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nxt;
            }
            start->next = curr;
            return prev;
        };

        head = reverse(head, n);
        ListNode* firstTail = head;
        head = reverse(head, k);
        firstTail->next = reverse(firstTail->next, n - k);
        return head;
        // ListNode* counter=head;
        // if (!head || !head->next) return head;
        // int n=1;
        // while(counter->next){
        //     n++;
        //     counter=counter->next;
        // }
        // k%=n;
        // if(k==0)return head;
        // counter->next=head;
        // ListNode* newtail=head;
        // for(int i=0;i<n-k-1;i++){
        //     newtail=newtail->next;
        // }
        // ListNode* newhead=newtail->next;
        // newtail->next=nullptr;
        // return newhead;

    }
};
