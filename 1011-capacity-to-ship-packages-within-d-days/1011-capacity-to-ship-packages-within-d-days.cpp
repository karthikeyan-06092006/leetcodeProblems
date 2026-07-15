class Solution {
public:
    bool check(int mid, vector<int>& weigths, int days){
        int dayC = 0;
        int cap = 0;
        for(int i: weigths){ //1 2 3 4 5 6 % 6 7 8 % 8 9 % 9 10 % 10
            cap += i;
            if(i > mid) return false;
            if(cap > mid){
                dayC++;
                cap = 0;
                cap += i;
            }
        }
        dayC++;
        return dayC <= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int high = 0;
        for(int i: weights) high += i;
        int low = 1, mid, ans = 0;
        while(low <= high){
            mid = low + (high - low)/2;
            if(check(mid, weights, days)){
                high = mid - 1;
                ans = mid;
            }else{
                low = mid + 1;
            }
        }
        return ans;
    }
};