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
    ListNode* oddEvenList(ListNode* head) {
        if(head==nullptr || head->next==nullptr) return head;
        ListNode dummyHead(0);
        ListNode* tail=&dummyHead;
        ListNode* curr=head;
        bool f=true;
        while(curr!=nullptr && curr->next!=nullptr){
            if(f){
                ListNode* nodetomove=curr->next;
                curr->next=nodetomove->next;
                tail->next=nodetomove;
                tail=tail->next;
                f=false;
            }
            else{
                curr=curr->next;
                f=true;
            }
        }
        tail->next=nullptr;
       curr->next = dummyHead.next;
        return head;
    }
};