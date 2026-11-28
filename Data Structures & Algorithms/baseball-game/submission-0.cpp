class Solution {
public:
    int calPoints(vector<string>& operations) {
        
        stack<int>st;
        for(auto opr:operations){
            if(opr=="+"){
                int a = st.top();
                st.pop();
                int b = a + st.top();
                st.push(a);
                st.push(b);
            }
            else if(opr=="C"){
                st.pop();
            }
            else if(opr=="D"){
                st.push(2*st.top());
            }
            else{
                st.push(stoi(opr));
            }
        }
        int ans = 0;
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        return ans;
    }
};