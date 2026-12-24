class Solution {
public:
   int firstOcc(vector<int> &nums, int target){
    int left=0;
    int right=nums.size()-1;
    int first=-1;
    while(left<=right){
        int mid=left+ ((right-left)/2);
    if(nums[mid]==target){
        first=mid;
        right=mid-1;
    }
    else if(nums[mid]>target){
        right=mid-1;
    }
    else{
        left=mid+1;
    }
    }
    return first;
   }

    int secondOcc(vector<int>& nums, int target){
         int left=0;
         int right=nums.size()-1;
         int second=-1;
         while(left<=right){
          int mid=left+ ((right-left)/2);
         if(nums[mid]==target){
            second=mid;
            left=mid+1;
         }
         else if(nums[mid]>target){
            right=mid-1;
         }
         else{
            left=mid+1;
         }
         }
         return second;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
       int firstOccurence=firstOcc(nums, target);
       int secondOccurence=secondOcc(nums, target);
       return {firstOccurence,secondOccurence};
    }
};