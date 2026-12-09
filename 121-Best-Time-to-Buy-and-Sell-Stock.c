int maxProfit(int* prices, int pricesSize) {
    int i,max=prices[0],min=prices[0],profit=0;
    for(i=0;i<pricesSize;i++){
        if(prices[i]<min){
            min=prices[i];
        }
    else if(prices[i] - min > profit) {//shrredhikanam(ipoo current ullath greater than 0 aanel positive so velyath aayirkum thann min)
            profit = prices[i] - min;//aa diff kodukum
        }
    }

    return profit;
}