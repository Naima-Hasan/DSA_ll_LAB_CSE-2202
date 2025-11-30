#include <bits/stdc++.h>
using namespace std;

struct Item
{
    int itemNO;
    float quantity, profit, pwprofit;
};

bool compare(Item a, Item b)
{
    return a.pwprofit > b.pwprofit;
}

int main()
{
    cout << " Item no: ";
    int n;
    cin >> n;

    Item items[n];
    cout << "Enter Items (Item no, Quantity, Profit): \n";

    for (int i = 0; i < n; i++)
    {
        cin >> items[i].itemNO >> items[i].quantity>> items[i].profit;
        items[i].pwprofit = items[i].profit / items[i].quantity;
    }

    sort(items, items+n, compare);
    float capacity;
    cout << "Capacity is:";
    cin >> capacity;

    float profit = 0, capacity_left = capacity;
    cout << "Chosen Items Are:\n";

    for (int i = 0; i < n; i++)
    {
        if (capacity_left <= 0)
        {
            break;
        }

    
        if ( items[i].quantity <= capacity_left)
        {
            profit += items[i].profit;
            capacity_left -= items[i].quantity;
            cout<<"Item No: " << items[i].itemNO << "Quantity: " << items[i].quantity <<"Profit:" << items[i].profit <<endl; 
        }
        else
        {
           profit += capacity_left * (items[i].profit / items[i].quantity);
            capacity_left = 0;
            cout<<"Item No: " << items[i].itemNO << "Quantity: " << items[i].quantity <<"Profit:" << items[i].profit <<endl; 
        }
    }
    cout<< "\n";
    cout << "Maximum Profit Within Capacity:" << capacity << "is" << profit << endl;

    return 0;
}