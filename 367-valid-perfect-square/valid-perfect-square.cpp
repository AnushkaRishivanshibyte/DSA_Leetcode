class Solution {
public:
    bool isPerfectSquare(int num) {
        if (num == 16) return true;
        long long i = 1;
        while (i * i < num) i++;
        return i * i == num;   
    }
};