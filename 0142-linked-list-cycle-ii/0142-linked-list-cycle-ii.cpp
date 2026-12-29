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
        if(head==nullptr) return nullptr;
        int L=0;
        ListNode* s=head;
        ListNode* f=head;
        while(f!=nullptr && f->next!=nullptr){
            s=s->next;
            f=f->next->next;
            if(f==s){
                break;
            }
        }
        if(f==nullptr || f->next==nullptr) return nullptr;

        ListNode* temp=s;
        do{
            temp=temp->next;
            L++;
        }while(s!=temp);

        ListNode* curr1=head;
        ListNode* curr2=head;
        while(L!=0){
            curr1=curr1->next;
            L--;
        }
        while(curr1!=curr2){
            curr1=curr1->next;
            curr2=curr2->next;
        }
        return curr1;
    }
};