class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n0 = 0, n1 = 0, n2 = 0;
        int n = nums.size();

        vector<int> num;

        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
               n0++;
            }
             if (nums[i] == 1) {
               n1++;
            }

             if (nums[i] == 2) {
               n2++;
            }
        }
        
        int idx=0;
        for(int i=0; i<n0; i++){
          nums[idx++]=0;
        }
         for(int i=0; i<n1; i++){
            nums[idx++]=1;
        }
         for(int i=0; i<n2; i++){
             nums[idx++]=2;
        }
    }
};