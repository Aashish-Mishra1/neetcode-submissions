class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int>mp;

        int i = 0;
        int n = nums.size();
        while(i<n){
            if(mp.count(nums[i])>0){
                cout<<i<<endl;
            return true;
            }
            mp.insert(nums[i]);
            if(i>=k){
                mp.erase(nums[i-k]);
            }
            i++;
        }

        return false;
    }
};