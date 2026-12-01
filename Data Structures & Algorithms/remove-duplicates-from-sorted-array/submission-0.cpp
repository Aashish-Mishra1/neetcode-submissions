class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        stack<int>st;

        for(auto num:nums){
            if(!st.empty() && st.top()==num){
                continue;
            }
            st.push(num);
        }
        int n = st.size();
        int temp = n;
        n--;
        while(n>=0){
            nums[n] = st.top();
            st.pop();
            n--;
        }
        return temp;
    }
};