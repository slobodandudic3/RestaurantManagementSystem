#include "TableManager.h"
#include <iostream>

bool TableManager::addTable(const Table& table)
{
	if (tableExists(table.getNumber()))
	{
		return false;
	}

	tables.push_back(table);

	return true;
}

void TableManager::displayAllTables() const
{
	if (tables.empty())
	{
		std::cout << "No tables available\n";
		return;
	}

	for (const Table& table : tables)
	{
		table.displayInfo();
	}
}

bool TableManager::tableExists(int number) const
{
	for (const Table& table : tables)
	{
		if (table.getNumber() == number)
		{
			return true;
		}
	}

	return false;
}