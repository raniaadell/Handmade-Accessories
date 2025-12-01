#include <iostream>
#include <string>
#include <utility>
#include "LinkedList.h"
using namespace std;

void showmenu()

{
    cout << endl;
    cout << "Handmade Accessories Manager" << endl;
    cout << "0- Add accessory" << endl;
    cout << "1- Remove accessory" << endl;
    cout << "2- Show all accessories" << endl;
    cout << "3- Search accessory" << endl;
    cout << "4- Count accessories" << endl;
    cout << "5- Delete all" << endl;
    cout << "6- Add accessory at first" << endl;
    cout << "7- Add accessory after" << endl;
    cout << "8- Add accessory before" << endl;
    cout << "9- Delete first accessory" << endl;
    cout << "10- Delete last accessory" << endl;
    cout << "11- Update accessory info" << endl;
    cout << "12- Show first accessory" << endl;
    cout << "13- Show last accessory" << endl;
    cout << "14- Go to first" << endl;
    cout << "15- Go to next" << endl;
    cout << "16- Go to end" << endl;
    cout << "17- Delete by name" << endl;
    cout << "18- Show by price range" << endl;
    cout << "19- Calculate total price" << endl;
    cout << "20- Show most expensive accessory" << endl;
    cout << "21- Count accessories above price" << endl;
    cout << "22- Exit" << endl;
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
        case 0:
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
        case 1:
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
        case 2:
        {
            if (items.listIsEmpty())
                cout << "Empty" << endl;
            else
                items.traverse();
            break;
        }
        case 3:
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
        case 4:
        {
            cout << "You have " << items.listSize() << " accessories" << endl;
            break;
        }
        case 5:
        {
            items.makeListEmpty();
            id = 1;
            cout << "All deleted" << endl;
            break;
        }
        case 6:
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
        case 7:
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
        case 8:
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
        case 9:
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
        case 10:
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
        case 11:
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
        case 12:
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
        case 13:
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
        case 14:
        {
            items.toFirst();
            cout << "Moved to first" << endl;
            break;
        }
        case 15:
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
        case 16:
        {
            items.toEnd();
            cout << "Moved to end" << endl;
            break;
        }
        case 17:
        {
            cout << "Accessory name? ";
            getline(cin, name);

            if (items.deleteByData(name))
                cout << "Deleted" << endl;
            else
                cout << "Not found" << endl;

            break;
        }
        case 18:
        {
            int minPrice, maxPrice;
            cout << "Min price? ";
            cin >> minPrice;
            cout << "Max price? ";
            cin >> maxPrice;

            items.traverseByRange(minPrice, maxPrice);
            break;
        }
        case 19:
        {
            cout << "Total price: " << items.calculateTotalPrice() << endl;
            break;
        }
        case 20:
        {
            cout << "Most expensive: " << items.getMostExpensiveAccessory() << endl;
            break;
        }
        case 21:
        {
            cout << "Enter price: ";
            cin >> price;

            cout << "Items above price: "
                 << items.countAccessorysAbovePrice(price) << endl;
            break;
        }
        case 22:
            cout << "bye" << endl;
            exitFlag = true;
            break;

        default:
            cout << "Wrong!" << endl;
        }
    }
    return 0;
}