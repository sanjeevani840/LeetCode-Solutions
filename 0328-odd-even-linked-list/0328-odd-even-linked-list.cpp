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
        ListNode* odddemo = new ListNode(0);
        ListNode* evendemo = new ListNode(0);

        ListNode* tailodd = odddemo;
        ListNode* taileven = evendemo;
        
        while(head!=nullptr){
            ListNode* newodd = new ListNode(head->val);
            tailodd->next =newodd;
            tailodd=newodd;

            head=head->next;
            if(head!=nullptr){
                 ListNode* neweven = new ListNode(head->val);
            taileven->next =neweven;
            taileven=neweven;

            head=head->next;
            }
        }
        tailodd->next=evendemo->next;
        return odddemo->next;
    }
};