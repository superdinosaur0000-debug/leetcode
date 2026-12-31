//題目:可以多次買賣股票(手上最多一股)(可當沖),求最大獲利

int maxProfit(int *prices,int pricesSize){
    int profit=0;
    for(int i=1;i<pricesSize;i++){//從第2天之後才有昨天可比
        if(prices[i]>prices[i-1])
            profit+=prices[i]-prices[i-1];
    }
    
    return profit;
}
