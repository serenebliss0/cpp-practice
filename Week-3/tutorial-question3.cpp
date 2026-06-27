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
Item secondCheapest;

while (true){
    Item item;

    cout << "\nEnter the number of items\n";
    cin >> item.quantity;
    
    if (item.quantity == 0){
        //find min in vec!
        cout << "The cheapest item is " << cheapest.price << " " << cheapest.name;
        cout << "\nThe second cheapest item is " << secondCheapest.price << " " << secondCheapest.name << endl;

        break;
    }

    else{
        cout << "Enter the item name" << "\n";
        cin >> item.name;
    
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

        if (items.size() >= 2)
            {
        
                secondCheapest = items[1];

                // Safe to print second cheapest
                if (secondCheapest.price < cheapest.price){
                swap(cheapest, secondCheapest);
                }

            for (int i = 2; i < items.size(); i++)
            {
                if (items[i].price < cheapest.price)
                {
                    secondCheapest = cheapest;
                    cheapest = items[i];
                }
                else if (items[i].price < secondCheapest.price)
                {
                    secondCheapest = items[i];
                }
            }
            }
        else
        {
            cout << "There is no second cheapest item.\n";
        }
    
    }
    }