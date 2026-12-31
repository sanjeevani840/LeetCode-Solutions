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
        unordered_set<ListNode*> hashset;
        ListNode* curr=head;
        while(curr!=nullptr){
         if(hashset.find(curr)!=hashset.end())return curr;
            hashset.insert(curr);  
            curr=curr->next; 
        }
       return nullptr;
    }
};