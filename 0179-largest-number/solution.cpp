bool compare(string a, string b)
{
    return a+b > b+a;
}
class Solution {
public:


    string largestNumber(vector<int>& nums) {
        vector<string> vec;

        for(int i : nums) vec.push_back(to_string(i));

        sort(vec.begin(), vec.end(), compare);

        string result;

        for(int i=0; i<vec.size(); i++)
        {
            result += vec[i];
        }
        return result[0] == '0' ? "0" : result;
    }
};
