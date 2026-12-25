#pragma once

#include <vector>
#include "Table.h"

class TableManager
{
private:
	std::vector<Table> tables;

public:
	void addTable(const Table& table);
	void displayAllTables() const;
};