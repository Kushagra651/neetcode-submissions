class Solution {
public:
    int findMin(vector<int> &nums) {
        int mini = INT_MAX;
        int n = nums.size();
        int s = 0;
        int e = n-1;
        if(nums[s]<nums[e]) return nums[0];
        else{
            while(s<e){
            int mid = s+(e-s)/2;
            if(nums[mid]>nums[e]){
                s =mid+1;
            }
            else{
                e = mid;
            }
        }
        return nums[s];
        }
    }
};
