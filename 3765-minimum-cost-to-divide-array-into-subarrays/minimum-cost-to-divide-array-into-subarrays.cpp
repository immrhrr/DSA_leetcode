class Solution {
public:
    typedef long long ll;
    int n;
    vector<ll>dp;
    
    ll solve(int l,int k,vector<ll>&pref_nums,vector<ll>&pref_cost){
        if(l==n)return 0;
        if(dp[l]!=-1)return dp[l];
        ll before_cost=(l>0)? pref_cost[l-1]:0;
        ll best=LLONG_MAX;
        ll rem_cost=pref_cost[n-1]-before_cost;
        for(int r=l;r<n;r++){
            ll sub_cost_sum=pref_cost[r]-before_cost;
            ll curr_sub_cost=(pref_nums[r]*sub_cost_sum)+(k*rem_cost);
            best=min(best,curr_sub_cost+solve(r+1,k,pref_nums,pref_cost));

        }
        return dp[l]= best;
    }
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n=nums.size();
        dp.resize(n,-1);
        vector<ll>pref_nums(n);
        vector<ll>pref_cost(n);
        pref_nums[0]=nums[0];
        pref_cost[0]=cost[0];
        for(int i=1;i<n;i++){
            pref_cost[i]=cost[i]+pref_cost[i-1];
            pref_nums[i]=nums[i]+pref_nums[i-1];
        }
        return solve(0,k,pref_nums,pref_cost);
    }
};