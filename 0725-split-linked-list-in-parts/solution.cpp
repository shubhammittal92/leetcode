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
   int getlenght(ListNode*head)
        {
            int len=0;
            while(head)
            {
                head=head->next;
                len++;
            }
            return len;
        }
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
     

        int listlength=getlenght(head);
        int partsize=listlength/k;
        int extrasize=listlength%k;
        vector<ListNode*>ans;
        ListNode*curr =head;
        ListNode*prev = NULL;
        while(head)
        {
            int eachpart= partsize;
            ans.push_back(curr);
            while(eachpart > 0)
            {
                prev=curr;
                curr=curr->next;
                eachpart--;
            }
            if(extrasize!=0 && curr!=NULL)
            {
                extrasize--;
                prev=curr;
                curr=curr->next;
            }
            if(prev!=NULL)
            {
                head=curr;
                prev->next=NULL;
            }
        }
        while(ans.size()!=k)
        ans.push_back(NULL);
        return ans;
        
        
    }
};
