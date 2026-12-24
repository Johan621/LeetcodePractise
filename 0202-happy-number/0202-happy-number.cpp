class Solution {
private:
    int sumofSquares(int n){
        int sum = 0;
        while(n>0){
            int digit = n%10;
            sum += digit*digit;
            n /= 10;
        }
        return sum;
    }
public:
    bool isHappy(int n) {
        unordered_set<int> seen;
        while(n != 1){
            if(seen.find(n) != seen.end()){
                return false;
            }
            seen.insert(n);
            n = sumofSquares(n);
        }
        return true;
    }
};