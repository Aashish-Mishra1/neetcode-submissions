class Solution {
public:
    void helper(int ind,string tst,string& digits,map<int,string>&mp,vector<string>&ans){
        if(ind==digits.size()){
            ans.push_back(tst);
            return;
        }

        for(auto ch:mp[digits[ind]-'0']){
            helper(ind+1,tst+ch,digits,mp,ans);
        }
    }
    vector<string> letterCombinations(string digits) {
        map<int,string>mp{
            {2,"abc"},
            {3,"def"},
            {4,"ghi"},
            {5,"jkl"},
            {6,"mno"},
            {7,"pqrs"},
            {8,"tuv"},
            {9,"wxyz"}
        };
        vector<string>ans;
        if(digits.size()==0) return ans;
        helper(0,"",digits,mp,ans);
        return ans;
    }
};
