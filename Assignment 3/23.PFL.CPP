#include<iostream>
using namespace std;
int main()
{
	int shares;            
    double purchasePrice,sellingPrice,amountInvested,amountReceived,buyCharge,sellCharge,totalServiceCharge,profitOrLoss;    
  
    const double SERVICE_RATE=0.015;    
    
    cout << "Enter the number of shares sold: ";
    cin >> shares;

    cout << "Enter the purchase price per share: $";
    cin >> purchasePrice;

    cout << "Enter the selling price per share: $";
    cin >> sellingPrice;

    amountInvested = shares * purchasePrice;
    buyCharge = amountInvested * SERVICE_RATE;

    amountReceived = shares * sellingPrice;
    sellCharge = amountReceived * SERVICE_RATE;

    totalServiceCharge = buyCharge + sellCharge;
    profitOrLoss = (amountReceived - sellCharge) - (amountInvested + buyCharge);

    cout << endl;
    cout << "Amount invested: $" << amountInvested << endl;
    cout << "Total service charges: $" << totalServiceCharge << endl;

    if (profitOrLoss > 0)
    cout << "Amount gained: $" << profitOrLoss << endl;
    else
    cout << "Amount lost: $" << -profitOrLoss << endl;

    cout << "Amount received after selling the stock: $"  << (amountReceived - sellCharge) << endl;

    return 0;
}
