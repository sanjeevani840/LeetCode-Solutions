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
ListNode* reverseLL(ListNode*head){
 ListNode* prev=nullptr;
        ListNode* trav=head;

        while(trav!=nullptr){
            ListNode*temp=trav->next;
            trav->next=prev;
            prev=trav;
            trav=temp;
        }
        return prev;
}
    bool isPalindrome(ListNode* head) {
     ListNode* fast=head;
     ListNode* slow=head;

     while(fast!=nullptr && fast->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;
     } 
     slow=reverseLL(slow);
ListNode* trav=head;
     while(slow!=nullptr){
        if(trav->val!=slow->val)return false;
        slow=slow->next;
        trav=trav->next;
     } 
 return true;
    }
};