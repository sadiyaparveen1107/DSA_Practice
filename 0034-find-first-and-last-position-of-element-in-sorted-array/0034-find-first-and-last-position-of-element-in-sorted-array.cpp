class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>ans ;
        int st=0 , end = nums.size()-1 ;
        int firstOcc = -1 ;
        while(st<=end){
            int mid = st +(end-st)/2 ;
            if(target == nums[mid]){
                firstOcc = mid ;
                end = mid-1 ;
            }
            else if(target < nums[mid]){
                end = mid-1 ;
            }
            else {
                st = mid+1 ;
            }
        }
        st=0 , end = nums.size()-1 ;
        int lastOcc = -1 ;
        while(st<=end){
            int mid = st+(end-st)/2 ;
            if(target==nums[mid]){
                lastOcc = mid ;
                st = mid+1 ;
            }
             else if(target < nums[mid]){
                end = mid-1 ;
            }
            else {
                st = mid+1 ;
            }
            
        }
        ans = {firstOcc , lastOcc} ;
        return ans ;
    }
};