class Solution {
public:
    string mul(string st, char ch, int zeros) {
        int carry = 0;
        string res(zeros, '0'); // Pad leading zeros (since strings are reversed)
        
        for (int i = 0; i < st.size(); i++) {
            int sum = (st[i] - '0') * (ch - '0') + carry;
            res += char(sum % 10 + '0');
            carry = sum / 10;
        }
        
        // Append any leftover carry
        if (carry > 0) {
            res += char(carry + '0');
        }
        return res;
    }

    string add(string s1, string s2) {
        int carry = 0;
        int i = 0, j = 0;
        string res = "";
        
        while (i < s1.size() || j < s2.size() || carry) {
            int val1 = (i < s1.size()) ? (s1[i++] - '0') : 0; // Bounds check & increment
            int val2 = (j < s2.size()) ? (s2[j++] - '0') : 0; // Bounds check & increment
            
            int sum = val1 + val2 + carry;
            res += char(sum % 10 + '0');
            carry = sum / 10;
        }
        return res;
    }

    string multiply(string num1, string num2) {
        // Handle multiplication by zero edge case
        if (num1 == "0" || num2 == "0") return "0";
        
        if (num1.size() < num2.size()) {
            return multiply(num2, num1);
        }
        
        reverse(num1.begin(), num1.end());
        reverse(num2.begin(), num2.end());
        
        string ans = "";
        for (int j = 0; j < num2.size(); j++) {
            ans = add(ans, mul(num1, num2[j], j)); // Pass 'j' for place-value shift
        }
        
        reverse(ans.begin(), ans.end()); // Reverse back to normal order
        return ans;
    }
};
