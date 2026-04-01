#include <iostream>
#include "Item.h"
	
void repairItem(Item& item) {
	item.increaseDurability(10);
}

void damageItem(Item item) {
	item.decreaseDurability(5);
	std::cout << "Inside damageItem: " << item.getName() << " durability = " << item.getDurability() << std::endl;
}

Item* createBrokenItem(int mode) {
	if (mode == 0) {
		return nullptr;
	} else {
		return new Item("Broken", 0);
	}
}

int main() {
	std::string inputName;
	int inputDurability, mode;
	
	if (!(std::cin >> inputName >> inputDurability >> mode)) return 0;
	
	Item mainItem(inputName, inputDurability);
	
	repairItem(mainItem);
	
	std::cout << "After repair: " << mainItem.getName() << " durability = " << mainItem.getDurability() << std::endl;
	
	damageItem(mainItem);
	
	std::cout << "After damage: " << mainItem.getName() << " durability = " << mainItem.getDurability() << std::endl;
	
	Item* brokenPtr = createBrokenItem(mode);
	
	if (brokenPtr == nullptr) {
		std::cout << "Broken pointer is nullptr" << std::endl;
	} else {
		std::cout << "Broken item: " << brokenPtr->getName() << " durability = " << brokenPtr->getDurability() << std::endl;
		delete brokenPtr;
	}
	
	return 0;
}
