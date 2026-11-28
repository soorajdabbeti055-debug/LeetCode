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
       int l = 0;
        ListNode* curr = head;
        while (curr != nullptr) {
            l++;
            curr = curr->next;
        }
        if(l==n){
            ListNode* newHead =head->next;
            delete head;
            return newHead;
        }

        /* int m=1;
        while(cur->next!=nullptr && m!=abs(l-n)){
            cur=cur->next;
            m++;
        } */
        //without using extra value m

        ListNode* cur = head;
        for(int i=1;i<l-n;i++){
            cur=cur->next;
        }

        ListNode* target=cur->next;
      /*   if(cur->next !=nullptr){
            cur->next=target->next;
        } */
        //without checking nullptr

        cur->next=cur->next->next;
        delete target;
        return head;
    }
};