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
    
    int gcd(int a, int b)
{
    return b == 0 ? a : gcd(b, a % b); 
}
    
    
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
    
        ListNode* temp = head;
            if (!head || !head->next)
        return head;

    ListNode* current = head;
    while (current->next) {
        int new_val = gcd(current->val, current->next->val);

        ListNode* new_node = new ListNode(new_val);
        new_node->next = current->next;
        current->next = new_node;
        current=new_node->next;
        // current = current->next->next; 
    }
    return temp;

    }
        
    
};
