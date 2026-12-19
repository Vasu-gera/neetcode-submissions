class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int m=0,sum=0;;
        for(int i : nums){
        
            if(i==1){
                sum=sum+1;
            }
            else{
                sum=0;
            }

            if(sum>m){
                m=sum;
            }
        }
        return m;
    }
};