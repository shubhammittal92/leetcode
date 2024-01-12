class Solution {
public:
struct trieNode{
    trieNode* left;
    trieNode* right;
};

void insert(trieNode* head, int& num)
{
    trieNode* pcrawl = head;
    for(int i=31; i>=0; i--)
    {
        int ibit = (num>>i)&1;
        if(ibit == 0)
        {
            if(!pcrawl->left)
            {
                pcrawl->left = new trieNode();
            }
            pcrawl = pcrawl->left;
        }
        else{
            if(!pcrawl->right)
            {
                pcrawl->right = new trieNode();
            }
            pcrawl = pcrawl->right;
        }
    }
}
int maxor(trieNode* head, int &num)
{
    int maxor =0;
    trieNode* pcrawl = head;
    for(int i=31; i>=0; i--)
    {
        int ibit = (num>>i)&1;
        if(ibit == 1){
        if(pcrawl->left)
        {
            maxor += pow(2,i);
            pcrawl = pcrawl->left;
        }
        else{
            pcrawl = pcrawl->right;
        }
        }
        else{
            if(pcrawl->right)
            {
                maxor += pow(2,i);
                pcrawl = pcrawl->right;
            }
            else{
                pcrawl = pcrawl->left;
            }
        }
    }
    return maxor;
}
    int findMaximumXOR(vector<int>& nums) {
        trieNode* root = new trieNode();
        for(int &x: nums)
        insert(root,x);

        int result =0;

        for(int &x: nums)
        {
            result = max(result, maxor(root,x));
        }
        return result;
    }
};
