#pragma once
#include <string>

using namespace std;

class Shape
{
protected:
	static int objectCount;
public:
	Shape() { objectCount++; }
	virtual ~Shape() = default;
	virtual string name() const = 0;
	static int getObjectCount() { return objectCount; }
};

