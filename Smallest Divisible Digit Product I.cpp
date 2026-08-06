class Solution {
public:
    inline int productDigit(int num){
        int mul = 1;
        while(num){
            mul *= num%10;
            num /= 10;
        }
        return mul;
    }
    int smallestNumber(int n, int t) {
        while(true){
            if(productDigit(n)%t == 0) return n;
            n++;
        }
        return n;
    }
};

/* --------------------------------------- JAVA CODE -----------------------------*/
class Solution {
    private int productDigit(int num){
        int mul = 1;
        while(num != 0){
            mul *= num%10;
            num /= 10;
        }
        return mul;
    }
    public int smallestNumber(int n, int t) {
        while(true){
            if(productDigit(n)%t == 0) return n;
            n++;
        }
    }
}