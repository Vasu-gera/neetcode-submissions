class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n=nums.size();
        vector<int> result;
        int a=0;
        for(auto i : nums){
            if(i!=val){
                result.push_back(i);
                a++;
            }
        }
        for(int i=a;i<n;i++){
            result.push_back(0);
        }
        for(int i=0;i<n;i++){
            nums[i]=result[i];
        }
        return a;
    }
};