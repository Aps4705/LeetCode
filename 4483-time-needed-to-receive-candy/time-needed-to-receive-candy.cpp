class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        numChildren++;
        int time=0;
        while(numChildren>0){
            int childCandies = min(8,numChildren);
            int adultCandies = min(4,numAdults);

            int remaining = 12-childCandies-adultCandies;

            numChildren-=childCandies;
            numAdults-=adultCandies;

            int extraAdults = min(remaining,numAdults);
            numAdults-=extraAdults;
            remaining-=extraAdults;

            int extraChildren = min(remaining,numChildren);
            numChildren-=extraChildren;
            
            if(numChildren==0){return time;}
            
            time+=5;
        }
        return time;
    }
};