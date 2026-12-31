class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;  // minimum possible speed
        int high = *max_element(piles.begin(), piles.end()); // maximum speed
        int ans = high;

        while(low <= high) {
            int mid = low + (high - low) / 2;
            long long hours = 0;
            
            for(int pile : piles) {
                hours += (pile + mid - 1) / mid;  // ceil(pile / mid)
            }

            if(hours <= h) {
                ans = mid;       // mid is a valid speed, try lower
                high = mid - 1;
            } else {
                low = mid + 1;   // mid is too slow
            }
        }

        return ans;
    }
};
