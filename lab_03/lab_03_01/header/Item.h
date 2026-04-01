#ifndef __ITEM__H
#define __ITEM__H

#include <iostream>
#include <string>

class Item {
private:
	std::string name;
	int durability;
	
public:
	Item();
	Item(std::string name, int durability);
	Item(const Item& other);
	~Item();
	
	void increaseDurability(int value);
	void decreaseDurability(int value);
	
	std::string getName() const;
	int getDurability() const;
};

#endif
