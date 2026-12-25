#pragma once

#include <vector>
#include "Table.h"

class TableManager
{
private:
	std::vector<Table> tables;

public:
	bool addTable(const Table& table);
	bool removeTable(int number);
	bool tableExists(int number) const;

	Table* findTable(int number);

	void displayAllTables() const;
};