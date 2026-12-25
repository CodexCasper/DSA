class Solution {
public:
int sumofdigits(int n){
    int sum = 0;
    while(n > 0){
        int dig = n % 10;
        sum += (dig * dig);
        n = n / 10;
    }
    return sum;
}
    bool isHappy(int n) {
        int slow = n;
        int fast = n;

        while(fast != 1){
            slow = sumofdigits(slow);
            fast = sumofdigits(sumofdigits(fast));

            if(fast == 1) return true;
            if(slow == fast) return false;
        }
        return true;
    }
};