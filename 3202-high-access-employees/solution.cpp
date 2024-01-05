class Solution {
public:
    vector<string> findHighAccessEmployees(vector<vector<string>>& access_times) {
        vector<string>s;
        unordered_map<string, vector<int>> mp;
        for(auto& x: access_times) mp[x[0]].push_back(stoi(x[1]));

        for(auto& [name, array] : mp) sort(array.begin(), array.end());
        for(auto& [name,array]: mp)
        {
            int k =array.size();
            for(int i=2; i< k; i++){
            if((array[i] - array[i-2]) < 100){
              s.push_back(name);
              break;
            }
        }
        
    }
    return s;
    }
};
