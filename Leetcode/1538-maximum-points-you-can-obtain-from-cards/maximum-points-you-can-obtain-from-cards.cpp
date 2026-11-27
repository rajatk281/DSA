class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int i = 0; 
        int j = (cardPoints.size()-k)-1; 
        int tSum = 0;
        
        int ans = 0;   
        for (int i=0; i<cardPoints.size(); i++){
            tSum += cardPoints[i];
        }
        if (cardPoints.size()==k) return tSum ;

        int sum=0;
        for (int m = i; m<=j; m++){
            sum+=cardPoints[m];
        }
        ans = tSum - sum;

        while(j<cardPoints.size()-1){
            sum -= cardPoints[i];
            i++;
            j++;
            sum += cardPoints[j];
            ans = max(ans, tSum-sum);
            
        }
        return ans;  
    }
};