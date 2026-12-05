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
    ListNode* middleNode(ListNode* head) {
       int n=0;
       ListNode* cur=head;
       while(cur!=nullptr){
        n++;
        cur=cur->next;
       }
       ListNode* curr=head;
       int m=n/2;
       while(m!=0){
        curr=curr->next;
        m--;
       }
       return curr;
    }
};