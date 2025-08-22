#include "dynamicarray.h"
#include <iostream>
#include <cstddef>
#include <string>
//************************************************************
//Aaron Scott
//CSCI 340
//
//I certify that this is my own work, and where applicable an
//extension of the starter code for the assignments
//************************************************************
using namespace std;
/*DynamicArray() Constructor
*
* Sets data to nullptr, capacity to 0, size to 0 essentially setting everything *empty
*
*/
template <typename T>
DynamicArray<T>::DynamicArray():
	data(nullptr), capacity(0), size(0)
{}
/*DynamicArray(const int length, const int value) uses new to create an array
* of size length filled with value and sets capacity to length and size to 
* length
*@param const int length - initial size and capacity of dynamic array
*
*@param const int value - value used to initialize elements
*
*/
template <typename T>
DynamicArray<T>::DynamicArray(const int length, const int value)
{
	capacity = length;
	size = length;
	data = new T[length];
	for (size_t i = 0; i < size; i++)
	{
		data[i] = value;
	}
}
/*DynamicArray(const string$ value)- stores the characters of value in 
* appropriate index
*
*
*@param const string& value - a reference to a string used to initialize the
*characters
*
*
*/
template <typename T>
DynamicArray<T>::DynamicArray(const string& value)
{
	size = value.length();
	capacity = size;
	data = new T[size]; //creates array of size length
	for (size_t i = 0; i < size; i++)
	{
		data[i] = value[i];//copies value into same index as data
	}
}
/*~DynamicArray() Destructor
*
* deletes the data of the array and frees up memory
*
*
*/
template <typename T>
DynamicArray<T>::~DynamicArray() 
{
	delete[] data;
}
/*changeCapacity() - increases the capacity of data to the length of newCapacity
*
*@param newCapacity- a new capacity for the dynamic array
*
*
*/
template <typename T>
void DynamicArray<T>::changeCapacity(size_t newCapacity) 
{
	T* temp = new T[newCapacity];//copies data into temporary array
	for (size_t i = 0; i < size; i++)
	{
		temp[i] = data[i];
	}
	delete[] data;//deletes data
	data = temp;//setting data to temporary array
	capacity = newCapacity;
}
/*push_back() - adds value to the back of the array
*
*@param value - value added to the end of array
*
*
*/
template <typename T>
void DynamicArray<T>::push_back(const T& value) 
{
	if (size == capacity && capacity == 0)
	{
		changeCapacity(capacity * 2);
	}
	data[size++] = value;
}
/*pop_back() - removes last element in the array
*
*
*
*
*/
template <typename T>
void DynamicArray<T>::pop_back() 
{
	if (size == 0) 
	{
		cout << "Array is empty\n";
		return;
	} else 
	{
		size--;
	}
}
/*get_size() const - cannot be modified because of const
*
* Returns the size of DynamicArray
*
*
*/
template <typename T>
size_t DynamicArray<T>::get_size() const 
{
	return size;
}
/*get_capacity() const - cannot be modified
*
*returns the Capacity of the DynamicArray
*
*
*/
template <typename T>
size_t DynamicArray<T>::get_capacity() const 
{
	return capacity;
}
/*
 *clear() function frees memory in data and sets size and capacity to 0
 *
 *
 *
 */
template <typename T>
void DynamicArray<T>::clear()
{
	delete[] data;
	capacity = 0;
	size = 0;
}
/*
 *
 *
 *
 *
 *
 */
template <typename T>
float DynamicArray<T>::average() const 
{
	if (size == 0) {
		return 0;
	}
	float sum = 0;
	for (size_t i = 0; i < size; i++)
	{
		sum += data[i];
	}
	return sum / size;
}
/*
 *
 *
 *
 *
 *
 */
template <typename T>
void DynamicArray<T>::print() const 
{
	cout << "[ ";
	for (size_t i = 0; i < size; i++)
	{
		cout << data[i];
		if (i < size - 1)
		{
			cout << ", ";
		}
	}
	cout << " ]\n";
}
/*
 *
 *
 *
 *
 *
 */
template <typename T>
void DynamicArray<T>::swap(size_t index1, size_t index2)
{
	if (index1 >= size || index2 >= size)
	{
		cout << "Index out of range: " << 
		(index1 >= size ? index1 : index2)
		<< "\n";
		return;
	}
	T temp = data[index1];
	data[index1] = data[index2];
	data[index2] = temp;
}
/*
 *
 *
 *
 *
 *
 */
template <typename T>
void DynamicArray<T>::insert(size_t index, const T& value)
{
	if (index > size)
	{
		cout << "Index out of range: " << index << "\n";
		return;
	}
	if (size == capacity)
	{
		changeCapacity(capacity == 0 ? 1 : capacity * 2);
	}
	for (size_t i = size; i > index; i--)
	{
		data[i] = data[i - 1];
	}
	data[index] = value;
	size++;
}
/*
 *
 *
 *
 *
 */
template <typename T>
void DynamicArray<T>::selection_sort()
{
	print();
	for (size_t i = 0; i < size - 1; i++)
	{
		size_t minIndex = i;
		for (size_t j = i + 1; j < size; j++)
		{
			if (data[j] < data[minIndex])
			{
				minIndex = j;
			}
		}
		if (minIndex != i) 
		{
			swap(i, minIndex);
			print();
		}
	}

}
/*
 *
 *
 *
 *
 */
template <typename T>
void DynamicArray<T>::bubble_sort()
{
	print();
	for (size_t i = 0; i < size - 1; i++)
	{
		for (size_t j = 0; j < size - i - 1; j++)
		{
			if(data[j] > data[j + 1])
			{
				swap(j, j + 1);
				print();
			}
		}
	}

}
/*
 *
 *
 *
 *
 */
template <typename T>
void DynamicArray<T>::insertion_sort()
{
	print();
	for (size_t i = 1; i < size; i++)
	{
		size_t j = i;
		while (j > 0 && data[j] < data[j - 1])
		{
			swap(j, j - 1);
			print();
			j--;
		}
	}
}
/* operator[] - Return the value at index
*
*
*@param size_t index - the index in which we are trying to get a value for
*
* Returns if valid it allows reading and modifying if not prints error message
* and last valid element
*/
template <typename T>
T& DynamicArray<T>::operator[](size_t index) 
{
	if (index >= size) //check to see if index is greater than or equal to
	{
        cout << "Index out of range\n";// out of range
        return data[size - 1]; //returns the value
    }
    return data[index];
}
/*operator= assigns one DynamicArray to another
*
*@param const other - pointer to other which is being used to assign one Dynamic
*array to another
* Returns pointer to this
*/
template <typename T>
DynamicArray<T>& DynamicArray<T>::operator=(const DynamicArray<T>* other) 
{
	 if (this == other) //checks to see if other is the current this
	{
       	    return *this; 
        }else {
    delete[] data;
    size = other->size;
    capacity = other->capacity;
    data = new T[capacity];
    for (size_t i = 0; i < size; i++) 
	{
        data[i] = other->data[i];
    }
    return *this;
	}
}
