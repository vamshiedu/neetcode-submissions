class Solution {
public:
    int findDaysForCapacity(int capacity, vector<int>& weights){
        int days = 1;
        int currentLoad = 0;

        for(int weight : weights){
            if(currentLoad + weight > capacity){
                days++;
                currentLoad = weight;
            }else{
                currentLoad += weight;
            }
        }

        return days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int left = 0;
        int right = 0;
        
        for(int weight : weights){
            left = max(left, weight);
            right += weight;
        }
        int ans = right;

        while(left <= right){
            int mid = left + (right - left) / 2;

            if(findDaysForCapacity(mid, weights) <= days){
                ans = mid;
                right = mid - 1;
            }else{
                left = mid + 1;
            }
        }
        return ans;
    }
};