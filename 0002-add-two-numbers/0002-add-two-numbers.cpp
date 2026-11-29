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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
      /*   stack<int>st;
        ListNode* curr=l1;
        while(curr!=nullptr){
            st.push(curr->val);
            curr=curr->next;
        }
        long rev1=0;
        while(!st.empty()){
            rev1=rev1*10+st.top();
            st.pop();
        }
        ListNode* cur=l2;
        while(cur!=nullptr){
            st.push(cur->val);
            cur=cur->next;
        }
        long rev2=0;
        while(!st.empty()){
            rev2=rev2*10+st.top();
            st.pop();
        }
        long long arev=rev1+rev2;
        if(arev==0) return new ListNode(0);
        ListNode* dummy=new ListNode(0);
        ListNode* c=dummy;
        while(arev!=0){
            c->next=new ListNode(arev%10);
            c=c->next;
            arev/=10;
        }
        return dummy->next; getting stack overflow erorr with this code*/

        ListNode* dummy=new ListNode(0);
        ListNode* c=dummy;
        int carry=0;
        while(l1!=nullptr || l2!=nullptr || carry!=0){
            int sum=carry;
            if(l1!=nullptr){
                sum+=l1->val;
                l1=l1->next;
            }
            if(l2!=nullptr){
                sum+=l2->val;
                l2=l2->next;
            }
            carry=sum/10;
            c->next=new ListNode(sum%10);
            c=c->next;
        }
        return dummy->next;
    }
};