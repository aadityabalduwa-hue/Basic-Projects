//multiple transactions allowed
#include<iostream>
#include<vector>
using namespace std;
int profitandloss(vector<int>& prices)
{
    int maxprofit=0;
    for(int i=0; i<prices.size(); i++)
    {
        for(int j=i+1; j<prices.size(); j++)
        {
            if(prices[j]>prices[i])
            {
                int profit=prices[j]-prices[i];
                maxprofit=max(maxprofit,profit);
            }
        }
    }
    return maxprofit;
}
int main()
{
    vector<int> prices ={ 356, 345, 400, 380, 420 };
    int result = profitandloss(prices);
    cout << "Maximum profit: " << result << endl;
    return 0;
}