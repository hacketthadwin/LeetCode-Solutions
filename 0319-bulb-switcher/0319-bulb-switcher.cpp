class Solution {
public:
    int bulbSwitch(int n) {

        //ok so only those bulbs are off which are either on prime number position or they are toggled odd times, that is their number of factors are odd, eg. 6-> 1,2,3,6, removing one from consideration, then 2,3,6, so it will be hit 3 times, so off, on, then finally off, so 6 will be off, so total on bulbs are n - (odd toggles + primes)
        //now for this, we have been given 1e9 numbers so there must be pattern which is followed, let's first find that pattern
        //1 - 1
        //2 - 1
        //3 - 1
        //4 - 2
        //5 - 2
        //6 - 2
        //7 - 2
        //8 - 2
        //9 - 3
        //10 - 3
        //till 15 it is 3
        // return 1;
        //so the pattern that is followed here is 3  - 1, 5 - 2, 7 - 3
        //so basically odd*2+1 occurences of that odd number, so following this pattern, i will have to find the total sum that will be doing it, i can create a set of pairs storing the last digit ..or or
        //i can do like 3+5+7+9 my way upto nine and whenever it exceeds or equals to n, then i will simply return the particular odd number / 2

        //so
        if(n==0)return 0;
        long long curr=0;
        int sol=-1;

        for(int i=3;i<1e9;i+=2)
        {
            curr+=i;
            if(curr>=n)
            {
                sol=i;
                break;
            }
        }

        return sol/2;
    }
};