class Solution {
   public:
    string longestDiverseString(int a, int b, int c) {
        priority_queue<pair<int, char>> pq;
        if (a > 0) pq.push({a, 'a'});
        if (b > 0) pq.push({b, 'b'});
        if (c > 0) pq.push({c, 'c'});

        string res = "";

        while (!pq.empty()) {
            auto [cnt1, char1] = pq.top();
            pq.pop();
            int n = res.size();
            if (n > 1 && res[n - 1] == char1 && res[n - 2] == char1) {
                if (pq.empty()) break;

                auto [cnt2, char2] = pq.top();
                pq.pop();
                res += char2;
                cnt2--;
                if (cnt2 > 0) {
                    pq.push({cnt2, char2});
                }
                pq.push({cnt1, char1});
            } else {
                res += char1;
                cnt1--;
                if (cnt1) {
                    pq.push({cnt1, char1});
                }
            }
        }
        return res;
    }
};