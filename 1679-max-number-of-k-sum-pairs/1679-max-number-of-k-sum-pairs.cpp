
class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        int cnt = 0;

        for (int num : nums) {
            int remember = k - num;

            if (mpp[remember] > 0) {
                cnt++;
                mpp[remember]--;
            } 
            else 
                mpp[num]++;
        }

        return cnt;
    }
};
