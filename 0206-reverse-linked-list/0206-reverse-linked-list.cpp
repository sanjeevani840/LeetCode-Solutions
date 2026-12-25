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
ListNode*reverseHelper(ListNode*head,ListNode*node){
    if(head==nullptr)return node;

 ListNode*temp=head->next;
            head->next=node;
           return reverseHelper(temp,head);

}
    ListNode* reverseList(ListNode* head) {
          return reverseHelper(head,nullptr); 

    }
};