class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n =nums.size();
        for(int i=0;i<=n;i++){
            int found=0;
            for(int j=0;j<n;j++){
                if(nums[j]==i){
                    found=1;
                    break;
                }
            }
            if(found==0){
                return i;
            }
        }
        return -1;
    }
};