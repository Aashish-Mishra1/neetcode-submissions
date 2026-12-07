class Solution {
public:
    string convertToTitle(int columnNumber) {

        string res = "";
        while(columnNumber){
            columnNumber--;
            int x = columnNumber%26;
            // cout<<columnNumber<<" "<<x<<endl;
            res  = char(x+'A') + res;
            columnNumber/=26;
        }
        // res = char(columnNumber-1+'A') + res;
        return res;
        
    }
};