class Solution {
public:
    typedef pair<int,int> p;
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        map<int, vector<p>> timemeeting;

        for(vector<int>& meeting : meetings)
        {
            int person1 = meeting[0];
            int person2 = meeting[1];
            int time = meeting[2];

            timemeeting[time].push_back({person1, person2});
        }

        vector<bool> knows(n,false);
        knows[0]  = true;
        knows[firstPerson] = true;

        for(auto &it : timemeeting)
        {
            int t = it.first;
            vector<p> meets = it.second;

            unordered_map<int, vector<int>> adj;
            queue<int> que;
            unordered_set<int> already;

            for(auto& [person1, person2] : meets)
            {
                adj[person1].push_back(person2);
                adj[person2].push_back(person1);

                if(knows[person1] and already.find(person1) == already.end())
                {
                    que.push(person1);
                    already.insert(person1);
                }
                 if(knows[person2] and already.find(person2) == already.end())
                {
                    que.push(person2);
                    already.insert(person2);
                }
            }
            while(!que.empty())
            {
                int person = que.front();
                que.pop();

                for(auto &nextperson : adj[person])
                {
                    if(!knows[nextperson])
                    {
                        knows[nextperson] = true;
                        que.push(nextperson);
                    }
                }
            }
        }
        vector<int> result;
        for(int i=0; i<n; i++)
        {
            if(knows[i] == true)
            result.push_back(i);
        }
        return result;
    }
};
