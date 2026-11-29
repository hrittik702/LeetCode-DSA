class Solution {
public:
    int singleNumber(vector<int>& nums) {
        vector <int> singleNum;
        sort(nums.begin(), nums.end());
        for(int i=0; i<nums.size(); i+=2){
            if(i==nums.size()-1) return nums.at(i);
            if(nums.at(i)!=nums.at(i+1)) {
                return nums.at(i);
            }
        }        
        return -1;
    }
};