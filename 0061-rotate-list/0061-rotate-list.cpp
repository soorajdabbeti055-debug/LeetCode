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
       /*  int n=0;
        ListNode* temp=head;
        if(temp==nullptr && temp->next==nullptr){
            return head;
        }
        while(temp->next!=nullptr){
            temp=temp->next;
            n++;
        }
        ListNode* curr=head;
        if(k==0 || n==k){
            return head;
        }
        if(k>n){
            int x=k%n;
            int z=n-x-1;
             while(z>0){
                curr=curr->next;
                z--;
            }
            ListNode* newHead=curr->next;
            ListNode* tail=newHead;
            while(tail->next!=nullptr){
                tail=tail->next;
            }
            tail->next=head;
            curr->next=nullptr;
            return newHead;
        }
        else{
            int m=n-k;
            while(m>0){
                curr=curr->next;
                m--;
            }
            ListNode* newHead=curr->next;
            ListNode* tail=newHead;
            while(tail->next!=nullptr){
                tail=tail->next;
            }
            tail->next=head;
            curr->next=nullptr;
            return newHead;
        }
        return head; */

        if(head==nullptr || head->next==nullptr || k==0){
            return head;
        }
        int n=1;
        ListNode* tail=head;
        while(tail->next!=nullptr){
            tail=tail->next;
            n++;
        }
        k=k%n;
        if(k==0){
            return head;
        }

        tail->next=head;

        ListNode* newTail=head;
        for(int i=0;i<n-k-1;i++){
            newTail=newTail->next;
        }

        ListNode* newHead=newTail->next;
        newTail->next=nullptr;
        return newHead;
    }
};