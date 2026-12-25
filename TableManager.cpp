#include "TableManager.h"
#include <iostream>

void TableManager::addTable(const Table& table)
{
	tables.push_back(table);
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