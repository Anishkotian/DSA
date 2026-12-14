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
    ListNode* partition(ListNode* head, int x) {
        ListNode* curr=head;
        if(head==NULL){
            return NULL;
        }
        vector<int>ans;
        while(curr!=NULL){
            ans.push_back(curr->val);
            curr=curr->next;
        }
        ListNode* dummy=new ListNode(0);
        ListNode* a=dummy;

        int n=ans.size();
        for(int i=0;i<n;i++){
            if(ans[i]<x){
                a->next=new ListNode(ans[i]);
                a=a->next;  
            }
        }
        for(int i=0;i<n;i++){
            if(ans[i]>=x){
                a->next=new ListNode(ans[i]);
                a=a->next;  
            }
        }
       return dummy->next; 
        
    }
};