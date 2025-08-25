
#include <iostream>

#include "Item.h"
#include "Inventory.h"

using namespace std;

int main()
{
	Inventory<Item> inventory(5);
	inventory.PrintAllItems();

	Item item1("Sword", 100);
	Item item2("Shield", 150);
	Item item3("Potion", 50);
	Item item4("Bow", 200);

	inventory.AddItem(item1);
	inventory.AddItem(item2);
	inventory.AddItem(item3);
	inventory.AddItem(item2);
	inventory.AddItem(item4);

	inventory.PrintAllItems();
	
	cout << inventory.getSize() << " items in inventory." << endl;
	cout << inventory.getCapacity() << " Capacity in inventory." << endl;


	inventory.AddItem(item1);
	inventory.SortItems();
	inventory.PrintAllItems();
	cout << inventory.getSize() << " items in inventory." << endl;
	cout << inventory.getCapacity() << " Capacity in inventory." << endl;

	inventory.RemoveLastItem();

	cout << inventory.getSize() << " items in inventory." << endl;
	cout << inventory.getCapacity() << " Capacity in inventory." << endl;

	inventory.ReSize(100);

	cout << inventory.getSize() << " items in inventory." << endl;
	cout << inventory.getCapacity() << " Capacity in inventory." << endl;

	Inventory<Item> weaponInven(inventory);

	cout << weaponInven.getSize() << " items in inventory." << endl;
	cout << weaponInven.getCapacity() << " Capacity in inventory." << endl;

	return 0;
}
