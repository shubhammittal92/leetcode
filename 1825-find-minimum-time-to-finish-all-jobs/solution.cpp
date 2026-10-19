class Solution {
public:

bool solve(int ind,vector<int>&jobs,vector<int> &workers,int m){
    if(ind>=jobs.size()) return true;

    for(int i=0;i<workers.size();i++){
        if(workers[i]+jobs[ind]<=m){
            workers[i]+=jobs[ind];
            if(solve(ind+1,jobs,workers,m))
           {  return true;}
            workers[i]-=jobs[ind];
        }

        if(workers[i]==0) break;
    }

    return false;
}
    int minimumTimeRequired(vector<int>& jobs, int k) {
        int l=*max_element(jobs.begin(),jobs.end());
        int r=accumulate(jobs.begin(),jobs.end(),0);

        while(l<r){
            int m=l+(r-l)/2;
            vector<int> workers(k,0);

            if(solve(0,jobs,workers,m)){
                r=m;
            }
            else{
                l=m+1;
            }


        }
        return l;
    }
};
