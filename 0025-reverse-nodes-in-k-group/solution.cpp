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
ListNode* getk(ListNode* temp, int k)
{
    k-=1;
    while(temp!=NULL and k > 0)
    {
        k--;
        temp = temp->next;
    }
    return temp;
}
ListNode* reverselink(ListNode* node)
    {
        ListNode* head = NULL;
        if (node == NULL)
            return NULL;
        if (node->next == NULL) {
            head = node;
            return node;
        }
        ListNode* node1 = reverselink(node->next);
        node1->next = node;
        node->next = NULL;
        return node;
    }
 
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* prevlast = NULL;
        while(temp != NULL)
        {
            ListNode* kthnode = getk(temp,k);
            if(kthnode ==  NULL)
            if(prevlast){ prevlast->next = temp;
            break;
        }
        ListNode* nextnode = kthnode->next;
        kthnode->next =NULL;
        reverselink(temp);
        if(temp == head)
         head = kthnode;
         else{
             prevlast->next = kthnode;
         }
           prevlast = temp;
           temp = nextnode;
        }
        return head;
    }
};
