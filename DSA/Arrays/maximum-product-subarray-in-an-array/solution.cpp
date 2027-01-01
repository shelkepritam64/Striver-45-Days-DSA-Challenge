class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = nums[0];
        int mini = nums[0];
        int ans = nums[0];

        for(int i=1;i<n;i++){
            int a = nums[i];
            int b = nums[i] * maxi;
            int c = nums[i] * mini;

            maxi = max(a,max(b,c));
            mini = min(a,min(b,c));

            ans = max(ans,maxi);

        }
        return ans;
    }
};