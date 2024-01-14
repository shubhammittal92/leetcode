/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        map<int,pair<int,vector<int>>> mp;
        queue<int>q;
        int ans=0;
        for(Employee* e:employees)
        mp[e->id] = {e->importance,e->subordinates};

        for(Employee* e:employees)
        cout<<mp[e->id].first<<" ";


        q.push(id);
        while(!q.empty())
        {
            int curr = q.front();
            q.pop();
            ans += mp[curr].first;
            for(int i:mp[curr].second){
                q.push(i);
        }
        }
        return ans;
    }
};
