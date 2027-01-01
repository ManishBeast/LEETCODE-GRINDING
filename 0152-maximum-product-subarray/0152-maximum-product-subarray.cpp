class Solution {
public:
    int maxProduct(vector<int>& nums) {
        long long prefix = 1, suffix = 1;
        long long ans = INT_MIN;
        int n = nums.size();

        for (int i = 0; i < nums.size(); i++) {
            prefix = prefix*nums[i];
            suffix = suffix*nums[n-i-1];
            ans = max(ans,max(prefix,suffix));
            if(prefix==0) prefix =1;
            if(suffix==0) suffix=1;
            
        }
        return ans;
    }
};