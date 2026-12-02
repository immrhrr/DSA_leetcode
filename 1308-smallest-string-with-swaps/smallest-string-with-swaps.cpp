class Solution {
public:
    int find(int a,vector<int>&parent){
        if(parent[a]==a)return a;
        return parent[a]=find(parent[a],parent);
    }
    void Union(int a,int b,vector<int>&rank,vector<int>&parent){
       
        int parent_a=find(a,parent);
        int parent_b=find(b,parent);
        if(parent_a==parent_b)return;
        if(rank[parent_a]>rank[parent_b]){
            parent[parent_b]=parent_a;
        }
        else if(rank[parent[a]]<rank[parent[b]]){
             parent[parent_a]=parent_b;
        }
        else{
            parent[parent_a]=parent_b;
            rank[parent_b]++;

        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        vector<int>rank(n,0);
        vector<int>parent(n,0);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(int i=0;i<pairs.size();i++){
            int a=pairs[i][0];
            int b=pairs[i][1];
            Union(a,b,rank,parent);
        }
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<n;i++){
            mp[find(i,parent)].push_back(i);
        }
        for(auto &[root,idx]:mp){
            string str;
            for(auto i:idx){
                str+=s[i];
            }
            sort(str.begin(),str.end());
            for(int j=0;j<idx.size();j++){
                s[idx[j]]=str[j];
            }
        }
        return s;
    }
};