class Solution {
public:
    string convertToTitle(int columnNumber) {

        string res = "";
        while(columnNumber>26){
            int x = columnNumber%26;
            cout<<columnNumber<<" "<<x<<endl;
            if(x==0) res = 'Z' + res;
            else
            res  = char(x-1+'A') + res;
            columnNumber/=26;
        }
        res = char(columnNumber-1+'A') + res;
        return res;
        
    }
};