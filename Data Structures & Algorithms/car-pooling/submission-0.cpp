class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        
        vector<pair<int,int>> temp;
        for(auto trip:trips){
            temp.push_back({trip[1],trip[0]});
            temp.push_back({trip[2],-trip[0]});
        }
        
        sort(temp.begin(),temp.end());

        int sum = 0;
        for(auto it:temp){
            sum += it.second;
            if(sum>capacity) return false;
        }
        return true;
    }
};