class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i =0;
        int j=0;
        int n = word1.size();
        int m = word2.size();
        string res = "";
        int k = 0;
        while(i<n && j<m){
            if(k&1){
                res += word2[j];
                j++;
            }
            else{
                res += word1[i];
                i++;
            }
            k++;
        }

        if(i<n){
            res += word1.substr(i);
        }
        if(j<m){
            res += word2.substr(j);
        }
        return res;
    }
};