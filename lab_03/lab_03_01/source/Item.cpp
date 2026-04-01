#include "Item.h"
	
Item::Item() : name("Unknown"), durability(0) {
	std::cout << "Item (Cnstr): " << name << std::endl;
}

Item::Item(std::string name, int durability) : name(name), durability(durability) {
	std::cout << "Item (ParamCnstr): " << name << std::endl;
}

Item::Item(const Item& other) : name(other.name), durability(other.durability) {
	std::cout << "Item (CopyCnstr): " << name << std::endl;
}

Item::~Item() {
	std::cout << "~Item (Dcnstr): " << name << std::endl;
}

void Item::increaseDurability(int value) {
	durability += value;
}

void Item::decreaseDurability(int value) {
	durability -= value;
}

std::string Item::getName() const {
	return name;
}

int Item::getDurability() const {
	return durability;
}
