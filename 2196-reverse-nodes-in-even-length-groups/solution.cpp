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
ListNode *reverselink(ListNode *head)
{
    if (!head)
        return head;
    ListNode *prev = NULL;
    while (head)
    {
        ListNode *temp = head->next;
        head->next = prev;
        prev = head;
        head = temp;
    }

    return prev;
}
 
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        ListNode* dummy = new ListNode();
        dummy->next=head;

        ListNode*  prev = dummy;
        for(int len=1; head && len < 1e5; len++)
        {
            ListNode* tail = head;
            ListNode *nexthead;
            int j=1;
            while(j < len and tail and tail->next)
            {
                tail=tail->next;
                j++;
            }
            nexthead = tail->next;
            if ((j % 2) == 0)
        {
            tail->next = NULL;
            prev->next = reverselink(head);
            prev = head;
            head->next = nexthead;
            head = nexthead;
        }
        else
        {
            prev = tail;
            head = nexthead;
        }
    }
    return dummy->next;
        }
    
};
