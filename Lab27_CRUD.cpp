// Title: Lab27 CRUD Operations Demonstration
// Purpose: Demonstrates basic CRUD (Create, Read, Update, Delete) operations using OOP concepts.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Class Item represents an entity with an ID and a name.
class Item {
public:
    int id;                // Unique identifier for the item
    string name;           // Name of the item

    // Constructor to create an item with id and name.
    Item(int _id, string _name) : id(_id), name(_name) {}

    // Display the item details.
    void display() const {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

// Class ItemManager performs CRUD operations on items.
class ItemManager {
private:
    vector<Item> items;   // Container to store items

public:
    // Create: Add new item.
    void createItem(int id, string name) {
        items.push_back(Item(id, name));
        cout << "Item created." << endl;
    }

    // Read: Display all items.
    void readItems() const {
        cout << "-- All Items --" << endl;
        for (const auto &item : items) {
            item.display();
        }
    }

    // Update: Update an item's name using its ID.
    void updateItem(int id, string newName) {
        for (auto &item : items) {
            if (item.id == id) {
                item.name = newName;
                cout << "Item updated." << endl;
                return;
            }
        }
        cout << "Item not found." << endl;
    }

    // Delete: Remove an item by id.
    void deleteItem(int id) {
        auto it = remove_if(items.begin(), items.end(), [id](const Item &item) {
            return item.id == id;
        });
        if (it != items.end()) {
            items.erase(it, items.end());
            cout << "Item deleted." << endl;
        } else {
            cout << "Item not found." << endl;
        }
    }
};

int main() {
    ItemManager manager;
    // Create
    manager.createItem(1, "Item One");
    manager.createItem(2, "Item Two");

    // Read
    manager.readItems();

    // Update
    manager.updateItem(1, "Updated Item One");
    manager.readItems();

    // Delete
    manager.deleteItem(2);
    manager.readItems();

    return 0;
}