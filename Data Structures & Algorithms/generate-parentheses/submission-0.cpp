class Solution {
public:
    void solve(int ops,int cls,int n,string st,vector<string>&ans){

        if(st.size()==2*n){
            ans.push_back(st);
            return;
        }

        // opening
        if(ops<n){
            solve(ops+1,cls,n,st+'(',ans);
        }
        if(cls<ops){
            solve(ops,cls+1,n,st+')',ans);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        
        solve(0,0,n,"",ans);
        return ans;
    }
};
