class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
       vector<int>prefixprod(n);
       vector<int>suffixprod(n);
       prefixprod[0] = nums[0];
       for(int i=1;i<n;i++){
        prefixprod[i] = nums[i]*prefixprod[i-1];
       }
       suffixprod[n-1]=nums[n-1];
       for(int i = n-2;i>=0;i--){
            suffixprod[i] = nums[i]* suffixprod[i+1];
       }
       vector<int> ans(n);
         for(int i = 0; i < n; i++){
            int left = (i == 0) ? 1 : prefixprod[i-1];
            int right = (i == n-1) ? 1 : suffixprod[i+1];

            ans[i] = left * right;
        } 
        return ans;      
    }

};
