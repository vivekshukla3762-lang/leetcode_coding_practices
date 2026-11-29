class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // approach -> sort+ two fixed and two pointer traversing and check is sum = target then push_back in 2d vector and check in every step if two consecutive are same after sorting then  skip duplicates  O(n^3) 
        int n= nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>>ans;

        for(int i=0; i<n-3; i++){
            // skip duplicates for i
            if(i>0 && nums[i] == nums[i-1]) continue;
            for(int j= i+1; j<n-2; j++){
                 
                 // skip duplicates for j
                 if(j> i+1 && nums[j] == nums[j-1]) continue;

                 int left = j+1;
                 int right = n-1;
                 while(left<right){

                    long long sum = (long long)nums[i]+ nums[j]+nums[left]+nums[right];

                    if(sum == target){

                  ans.push_back({nums[i], nums[j], nums[left], nums[right]});
                    
                    left++; 
                    right--;
                    while(left< right  && nums[left] == nums[left-1]) left++;
                 while(left< right && nums[right] == nums[right+1]) right--;

                    }else if(sum < target){
                        left++;
                    }else{
                        right--;
                    }

                    
                 }

            }
        }

        return ans;      
        
    }
};