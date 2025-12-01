#include <iostream>
#include <string>
#include <utility>
#include "LinkedList.h"
using namespace std;

void showmenu()
{
    cout << endl;
    cout << "Handmade Accessories Manager" << endl;
    cout << "1- Add accessory" << endl;
    cout << "2- Remove accessory" << endl;
    cout << "3- Show all accessories" << endl;
    cout << "4- Search accessory" << endl;
    cout << "5- Count accessories" << endl;
    cout << "6- Delete all" << endl;
    cout << "7- Add accessory at first" << endl;
    cout << "8- Add accessory after" << endl;
    cout << "9- Add accessory before" << endl;
    cout << "10- Delete first accessory" << endl;
    cout << "11- Delete last accessory" << endl;
    cout << "12- Update accessory info" << endl;
    cout << "13- Show first accessory" << endl;
    cout << "14- Show last accessory" << endl;
    cout << "15- Go to first" << endl;
    cout << "16- Go to next" << endl;
    cout << "17- Go to end" << endl;
    cout << "18- Delete by name" << endl;
    cout << "19- Show by price range" << endl;
    cout << "20- Calculate total price" << endl;
    cout << "21- Show most expensive accessory" << endl;
    cout << "22- Count accessories above price" << endl;
    cout << "23- Exit" << endl;
    cout << "Enter: ";
}

int main()
{
    List<int, string> items;
    int x, p, num, id_search;
    string name, new_name;
    int price, id = 1;
    bool exitFlag = false;

    cout << "Handmade Accessories Manager Program" << endl;

    while (!exitFlag)
    {
        showmenu();
        cin >> x;
        cin.ignore();

        switch (x)
        {
        case 1:
        {
            cout << "Accessory name: ";
            getline(cin, name);
            cout << "Price: ";
            cin >> price;

            string data = name + " - " + to_string(price);
            items.insertEnd(id, data);
            cout << "Added id=" << id << endl;
            id++;
            break;
        }
        case 2:
        {
            if (items.listIsEmpty())
                cout << "No accessories!" << endl;
            else
            {
                cout << "Which id? ";
                cin >> num;

                if (items.search(num))
                {
                    items.deleteNode();
                    cout << "Removed" << endl;
                }
                else
                    cout << "Not found" << endl;
            }
            break;
        }
        case 3:
        {
            if (items.listIsEmpty())
                cout << "Empty" << endl;
            else
                items.traverse();
            break;
        }
        case 4:
        {
            cout << "Id? ";
            cin >> num;

            if (items.search(num))
            {
                string s;
                items.retrieveData(s);
                cout << "Accessory: " << s << endl;
            }
            else
                cout << "Not found" << endl;
            break;
        }
        case 5:
        {
            cout << "You have " << items.listSize() << " accessories" << endl;
            break;
        }
        case 6:
        {
            items.makeListEmpty();
            id = 1;
            cout << "All deleted" << endl;
            break;
        }
        case 7:
        {
            cout << "Accessory name: ";
            getline(cin, name);
            cout << "Price: ";
            cin >> price;

            string data = name + " - " + to_string(price);
            items.insertFirst(id, data);
            cout << "Added id=" << id << " at first" << endl;
            id++;
            break;
        }
        case 8:
        {
            if (items.listIsEmpty())
                cout << "List empty!" << endl;
            else
            {
                cout << "After which id? ";
                cin >> id_search;
                cin.ignore();

                if (items.search(id_search))
                {
                    cout << "Accessory name: ";
                    getline(cin, name);
                    cout << "Price: ";
                    cin >> price;

                    string data = name + " - " + to_string(price);
                    items.insertAfter(id, data);
                    cout << "Added id=" << id << endl;
                    id++;
                }
                else
                    cout << "Id not found" << endl;
            }
            break;
        }
        case 9:
        {
            if (items.listIsEmpty())
                cout << "List empty!" << endl;
            else
            {
                cout << "Before which id? ";
                cin >> id_search;
                cin.ignore();

                if (items.search(id_search))
                {
                    cout << "Accessory name: ";
                    getline(cin, name);
                    cout << "Price: ";
                    cin >> price;

                    string data = name + " - " + to_string(price);
                    items.insertBefore(id, data);
                    cout << "Added id=" << id << endl;
                    id++;
                }
                else
                    cout << "Id not found" << endl;
            }
            break;
        }
        case 10:
        {
            if (items.listIsEmpty())
                cout << "No items to delete" << endl;
            else
            {
                items.deleteFirst();
                cout << "First deleted" << endl;
            }
            break;
        }
        case 11:
        {
            if (items.listIsEmpty())
                cout << "No items to delete" << endl;
            else
            {
                items.deleteEnd();
                cout << "Last deleted" << endl;
            }
            break;
        }
        case 12:
        {
            cout << "Which id? ";
            cin >> num;
            cin.ignore();

            if (items.search(num))
            {
                cout << "New name: ";
                getline(cin, new_name);
                cout << "New price: ";
                cin >> price;

                string data = new_name + " - " + to_string(price);
                items.updateData(data);
                cout << "Updated" << endl;
            }
            else
                cout << "Not found" << endl;
            break;
        }
        case 13:
        {
            if (items.listIsEmpty())
                cout << "Empty!" << endl;
            else
            {
                items.toFirst();
                string s;
                int k;
                items.retrieveData(s);
                k = items.retrieveKey();
                cout << "First: [" << k << "] " << s << endl;
            }
            break;
        }
        case 14:
        {
            if (items.listIsEmpty())
                cout << "Empty!" << endl;
            else
            {
                items.toEnd();
                string s;
                int k;
                items.retrieveData(s);
                k = items.retrieveKey();
                cout << "Last: [" << k << "] " << s << endl;
            }
            break;
        }
        case 15:
        {
            items.toFirst();
            cout << "Moved to first" << endl;
            break;
        }
        case 16:
        {
            if (items.atEnd())
                cout << "Already at end" << endl;
            else
            {
                items.advance();
                cout << "Next" << endl;
            }
            break;
        }
        case 17:
        {
            items.toEnd();
            cout << "Moved to end" << endl;
            break;
        }
        case 18:
        {
            cout << "Accessory name? ";
            getline(cin, name);

            if (items.deleteByData(name))
                cout << "Deleted" << endl;
            else
                cout << "Not found" << endl;

            break;
        }
        case 19:
        {
            int minPrice, maxPrice;
            cout << "Min price? ";
            cin >> minPrice;
            cout << "Max price? ";
            cin >> maxPrice;

            items.traverseByRange(minPrice, maxPrice);
            break;
        }
        case 20:
        {
            cout << "Total price: " << items.calculateTotalPrice() << endl;
            break;
        }
        case 21:
        {
            cout << "Most expensive: " << items.getMostExpensiveAccessory() << endl;
            break;
        }
        case 22:
        {
            cout << "Enter price: ";
            cin >> price;

            cout << "Items above price: "
                 << items.countAccessorysAbovePrice(price) << endl;
            break;
        }
        case 23:
            cout << "bye" << endl;
            exitFlag = true;
            break;

        default:
            cout << "Wrong!" << endl;
        }
    }
    return 0;
}