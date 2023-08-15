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
        // ListNode* temp =NULL;
        // ListNode* temp2= NULL;

    ListNode* lessdummy = new ListNode(0);
    ListNode* lesstail = lessdummy;

    ListNode* greaterdummy = new ListNode(0);
    ListNode* greaterTail = greaterdummy;

        ListNode* temp=head;
        while(temp!=NULL)
        {
            if(temp->val<x){
            lesstail->next=new ListNode(temp->val);
            lesstail=lesstail->next;
        }
        else{
            greaterTail->next=new ListNode(temp->val);
            greaterTail=greaterTail->next;
        }
           temp=temp->next;
        }
        
        lesstail->next=greaterdummy->next;
        return lessdummy->next;
        
    }
};
