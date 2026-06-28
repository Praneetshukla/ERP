#include <iostream>
using namespace std;

struct Item{
    string name;
    int quantity;
    float price;
};

Item inventory[100];
int countItem = 0;

void addItem(){
    cout << "Enter Item Name: ";
    cin >> inventory[countItem].name;
    cout << "Enter Quantity: ";
    cin >> inventory[countItem].quantity;
    cout << "Enter Price: ";
    cin >> inventory[countItem].price;
    countItem++;
    cout << "Item Added Successfully!\n";
}

void displayItems(){
    if(countItem==0){
        cout << "Inventory is Empty!\n";
        return;
    }
    cout << "\nName\tQuantity\tPrice\n";
    for(int i=0;i<countItem;i++){
        cout << inventory[i].name << "\t"
             << inventory[i].quantity << "\t\t"
             << inventory[i].price << endl;
    }
}

int searchItem(string name){
    for(int i=0;i<countItem;i++){
        if(inventory[i].name==name)
            return i;
    }
    return -1;
}

void updateItem(){
    string name;
    cout << "Enter Item Name to Update: ";
    cin >> name;

    int index = searchItem(name);

    if(index==-1){
        cout << "Item Not Found!\n";
        return;
    }

    cout << "Enter New Quantity: ";
    cin >> inventory[index].quantity;
    cout << "Enter New Price: ";
    cin >> inventory[index].price;

    cout << "Item Updated Successfully!\n";
}

void removeItem(){
    string name;
    cout << "Enter Item Name to Remove: ";
    cin >> name;

    int index = searchItem(name);

    if(index==-1){
        cout << "Item Not Found!\n";
        return;
    }

    for(int i=index;i<countItem-1;i++){
        inventory[i] = inventory[i+1];
    }
    countItem--;

    cout << "Item Removed Successfully!\n";
}

int main(){
    int choice;

    while(true){
        cout << "\n---Inventory System---\n";
        cout << "1. Add Item\n";
        cout << "2. Display Items\n";
        cout << "3. Update Item\n";
        cout << "4. Remove Item\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice){
            case 1: addItem(); break;
            case 2: displayItems(); break;
            case 3: updateItem(); break;
            case 4: removeItem(); break;
            case 5: return 0;
            default: cout << "Invalid Choice!\n";
        }
    }
}
