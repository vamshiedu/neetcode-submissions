class Solution {
public:
    long long maxBananasPerHour(int maxBananasHour, vector<int>& piles){
        long long hours = 0;
        for(int num : piles){
            hours += (num + maxBananasHour - 1) / maxBananasHour;
        }
        return hours;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxBananas = 0;

        for(int num : piles){
            maxBananas = max(maxBananas, num);
        }

        int left = 1;
        int right = maxBananas;
        int ans = maxBananas;
        while(right >= left){
            int mid = left + (right - left) / 2;

            if(maxBananasPerHour(mid, piles) <= h){
                ans = mid;
                right = mid - 1;
            }else{
                left = mid + 1;
            }
        }

        return ans;
    }
};
