#pragma once
#pragma once

#include <iostream>
#include "C:\Users\gena\source\repos\clsMyQueue\clsMyQueue\clsDblLinkedList.h"
#include "C:\Users\gena\source\repos\clsMyQueue\clsMyQueue\clsMyQueue.h"
using namespace std;
template <class T>

class clsMyStack : public clsMyQueue <T>
{
public:
	void push(T item)
	{
		clsMyQueue <T>::_MyList.InsertAtBeginning(item);
	}
	T Top()
	{
		return clsMyQueue <T>::front();
	}
	T Bottom()
	{
		return clsMyQueue<T> ::back();
	}
};