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
    ListNode* deleteMiddle(ListNode* head) {
        if(head==nullptr || head->next==nullptr){
            return nullptr;
        }
        int n=0;
        ListNode* c=head;
        while(c!=nullptr){
            n++;
            c=c->next;
        }
        ListNode* curr=head;
        int target=n/2;
        for(int i=1;i<target;i++){
            curr=curr->next;
        }
        curr->next=curr->next->next;
        return head;
    }
};