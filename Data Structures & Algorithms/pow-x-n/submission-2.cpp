class Solution {
public:
    double myPow(double x, int n) {
        if (n == 0) return 1;
        return recurse(x, n);
        
    }
    
    double recurse(double x, int n){
        if (x == 0) return 0;
        if (x == 1) return 1;

        if (n < 0){
            return recurse(1/x, -1*n);
        }

        if (n <= 1){
            return x;
        }
        if (n % 2 == 0){
            return recurse(x * x, n / 2);
        }
        return x * recurse(x * x, n / 2) ;    
    }
    

};
