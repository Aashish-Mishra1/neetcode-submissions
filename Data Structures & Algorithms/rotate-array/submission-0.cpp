class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k %=n;
        reverse(nums.begin()+n-k,nums.end());
        // for(auto it:nums){
            // cout<<it<<" ";
        // }
        // cout<<endl;
        reverse(nums.begin(),nums.begin()+n-k);
        // for(auto it:nums){
            // cout<<it<<" ";
        // }
        // cout<<endl;
        reverse(nums.begin(),nums.end());
    }
};