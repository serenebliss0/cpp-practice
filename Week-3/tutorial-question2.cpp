#include <iostream>
#include <vector>
using namespace std;

int main() {

    struct Item
    {
        uint16_t quantity;
        string name;
        double price;
    };
    
    vector<Item> items;

cout << "Enter the details for each item. When you're done, type '0";

Item cheapest; 

while (true){
    Item item;

    cout << "\nEnter the number of items\n";
    cin >> item.quantity;
    
    if (item.quantity == 0){
        //find min in vec!
        cout << "The cheapest item is " << cheapest.price << " " << cheapest.name;
        break;
    }

    else{
        cout << "Enter the item name" << "\n";
        cin >> item.name;
    
        if (item.price > 0){
            cout << "Enter the price of " << item.name<< "\n";
            cin >> item.price;
        }
    
        items.push_back(item);
    
        
        if (!items.empty())
        {
            cheapest = items[0];
        }
    
        for (int i = 1; i < items.size(); i++)
        {
            if (items[i].price < cheapest.price)
            {
                cheapest = items[i];
               
            }
        }
    
    }
    }

    
}
