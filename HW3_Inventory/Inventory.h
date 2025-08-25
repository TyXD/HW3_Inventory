#pragma once
#include <iostream>
#include <algorithm> 

class Item;
bool compareItemsByPrice(const Item& a, const Item& b)
{
	return a.GetPrice() < b.GetPrice();
}

template <typename T>
class Inventory
{
	T* pItems_;
	int capacity_;
	int size_;

public:
	Inventory(int capacity = 10) : capacity_(capacity), size_(0)
	{
		if (capacity <= 0)
		{
			capacity_ = 1; // Default capacity
		}
		pItems_ = new T[capacity_];
	}

	Inventory(const Inventory& other)
	{
		size_ = other.size_;
		capacity_ = other.capacity_;
		pItems_ = new T[capacity_];
		for (int i = 0; i < size_; i++)
		{
			pItems_[i] = other.pItems_[i];
		}
		cout << "인벤토리 복사 완료" << endl;
	}

	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	void Assign(const Inventory<T>& other)
	{
		if (this == &other)
		{
			return;
		}

		delete[] pItems_;
		size_ = other.size_;
		capacity_ = other.capacity_;
		pItems_ = new T[capacity_];
		for (int i = 0; i < size_; i++)
		{
			pItems_[i] = other.pItems_[i];
		}
		cout << "인벤토리 복사 완료" << endl;
	}
	void AddItem(const T& item)
	{
		if (size_ < capacity_)
		{
			pItems_[size_] = item;
			size_++;
		}
		else
		{
			ReSize(capacity_ * 2);

			pItems_[size_] = item;
			size_++;
		}
	}

	void RemoveLastItem()
	{
		if (size_ > 0)
		{
			size_--;
		}
		else
		{
			cout << "인벤토리가 비었습니다!" << endl;
		}
	}

	int getSize() const
	{
		return size_;
	}

	int getCapacity() const
	{
		return capacity_;
	}


	void ReSize(const int newCapacity)
	{
		if (newCapacity <= size_)
		{
			return;
		}

		T* newItems = new T[newCapacity];

		for (int i = 0; i < size_; i++)
		{
			newItems[i] = pItems_[i];
		}
		delete[] pItems_;
		pItems_ = newItems;
		capacity_ = newCapacity;
		cout << "인벤토리를 확장하였습니다!" << endl;
	}

	void PrintAllItems() const
	{
		if (size_ == 0)
		{
			cout << "인벤토리가 비어있습니다!" << endl;
			return;
		}

		for (int i = 0; i < size_; i++)
		{
			pItems_[i].PrintInfo();
		}
	}
	void SortItems()
	{
		sort(pItems_, pItems_ + size_, compareItemsByPrice);
		cout << "인벤토리 아이템 정렬 완료하였습니다!" << endl;
	}
};
