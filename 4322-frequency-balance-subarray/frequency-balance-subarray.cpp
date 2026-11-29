class Solution {
public:
    int getLength(vector<int>& nums) {
       int n = nums.size();
        int ans = 1;

        for (int l = 0; l<n; l++) {
            unordered_map<int, int>freq;
            unordered_map<int, int>freqCnt;

            int mxFreq =0;
            int distinct =0;

            for (int r= l; r< n; r++) {
                int x = nums[r];

                int oldFreq = freq[x];

                if (oldFreq > 0) {
                    freqCnt[oldFreq]--;
                    if (freqCnt[oldFreq] == 0)
                        freqCnt.erase(oldFreq);
                } else {
                    distinct++;
                }
                int newFreq = ++freq[x];
                freqCnt[newFreq]++;

                mxFreq = max(mxFreq, newFreq);

                int len = r-l+1;
                bool ok = false;

                if (len ==1) {
                    ok = true;
                }
                else if (distinct == 1) {
                    ok = true;
                }
                else if (mxFreq % 2 ==0) {
                    int half = mxFreq / 2;

                    if (freqCnt.size() == 2 &&
                      freqCnt.count(mxFreq) &&
                       freqCnt.count(half)) {
                        ok = true;
                       }
                }

                if (ok) ans = max(ans, len);
            }
        }
        return ans;
    }
};