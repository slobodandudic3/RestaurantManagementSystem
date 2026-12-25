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

bool TableManager::removeTable(int number)
{
	for (auto it = tables.begin(); it != tables.end(); ++it)
	{
		if (it->getNumber() == number)
		{
			if (it->isOccupied())
			{
				return false;
			}

			tables.erase(it);

			return true;
		}
	}

	return false;
}

Table* TableManager::findTable(int number)
{
	for (Table& table : tables)
	{
		if (table.getNumber() == number)
		{
			return &table;
		}
	}

	return nullptr;
}

bool TableManager::occupyTable(int number)
{
	Table* table = findTable(number);

	if (table == nullptr)
	{
		return false;
	}

	if (table->isOccupied())
	{
		return false;
	}

	table->setOccupied(true);

	return true;
}

bool TableManager::releaseTable(int number)
{
	Table* table = findTable(number);

	if (table == nullptr)
	{
		return false;
	}

	if (!table->isOccupied())
	{
		return false;
	}

	table->setOccupied(false);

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

bool TableManager::updateTableCapacity(int number, int capacity)
{
	Table* table = findTable(number);

	if (table == nullptr)
	{
		return false;
	}

	if (table->isOccupied())
	{
		return false;
	}

	return table->setCapacity(capacity);
}

void TableManager::displayAvailableTables() const
{
	bool found = false;

	for (const Table& table : tables)
	{
		if (!table.isOccupied())
		{
			table.displayInfo();

			found = true;
		}
	}

	if (!found)
	{
		std::cout << "No available tables.\n";
	}
}