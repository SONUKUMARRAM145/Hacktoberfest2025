class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n= nums.size();
        unordered_map<int,int>mp;// to remember the odd count if we have seen it in past

        int result=0;
        int oddcount=0;
        mp[oddcount]=1;
        for(int i=0;i<n;i++){
            oddcount+=(nums[i]%2);
            if(mp.count(oddcount-k)){
                result+=mp[oddcount-k];
            }
            mp[oddcount]++;
        }
        return result;
    }
    // t.c=o(n); we r visiting each eleemnt once
    // s.c=o(n)// for map
};
