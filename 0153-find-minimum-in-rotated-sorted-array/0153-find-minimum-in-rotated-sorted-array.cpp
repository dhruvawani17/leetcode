class Solution {
public:
    int findMin(vector<int>& nums) {
        int low=0;
        int n = nums.size();
        int high = n-1;
        int ans;

        while(low<high){
            int mid = (high+low)/2;
            if(nums[mid] > nums[high]) {
                low = mid+1;
            }
            else {
                high = mid;
            }
        }

        return nums[low];
    }
};