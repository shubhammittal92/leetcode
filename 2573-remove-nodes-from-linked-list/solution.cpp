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
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*> st;
        ListNode* current = head;

        while(current != NULL)
        {
            st.push(current);
            current = current->next;
        }

        current = st.top();
        st.pop();
        int maxi = current->val;
        ListNode* result = new ListNode(maxi);

        while(!st.empty())
        {
            current = st.top();
            st.pop();
            if(current->val < maxi)
            continue;
            else
            {
                ListNode* newNode = new ListNode(current->val);
                newNode->next = result;
                result = newNode;
                maxi = current->val;
            }
        }
        return result;
    }
};
