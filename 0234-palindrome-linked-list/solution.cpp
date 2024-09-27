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
ListNode* reverselinkedlist(ListNode* head)
{
    ListNode* curr = head;
    ListNode* prev = NULL;
    while(curr != NULL)
    {
        ListNode* temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr=temp;
    }
    return prev;
}
    bool isPalindrome(ListNode* head) {
        if(!head || !head->next)
        return true;

        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = NULL;

        while(fast and fast->next)
        {
            prev = slow;
            slow=slow->next;
            fast=fast->next->next;
        }

        ListNode* revhead = reverselinkedlist(slow);
        prev->next = NULL;

        while(revhead != NULL and head != NULL)
        {
             if(revhead->val != head->val) {
                return false;
            }

            revhead = revhead->next;
            head = head->next;
        }
        return true;
    }
};
