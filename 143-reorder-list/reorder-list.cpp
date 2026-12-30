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
    void reorderList(ListNode* head) {
        stack<ListNode*>st;
        int cnt=0;
        if(head==NULL || head->next==NULL) return;
        ListNode* temp=head;
        while(temp){
            temp=temp->next;
            cnt++;
        }
        temp=head;
        ListNode* fast=head;
        int half=cnt/2;
        while(half--){
            fast=fast->next;
        }
        while(fast){
            st.push(fast);
            fast=fast->next;
        }
       ListNode* node= new ListNode(0);
       ListNode* dummy=node;
        while(!st.empty()){
            dummy->next=temp;
            dummy=dummy->next;
             if(temp==st.top()) break;
              temp=temp->next;
            dummy->next=st.top();
            dummy=dummy->next;
            st.pop(); 
        }
        dummy->next=NULL;
        head=node->next;
            
    }
};