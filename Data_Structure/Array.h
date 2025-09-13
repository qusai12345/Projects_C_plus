#include <iostream>
using namespace std;

class Array {

private : //Static Memory Allocation
	int size;   //حجم المصفوفة   
	int length; // عناصر البيانات
	int* items; //Pointer

public :

	Array(int arraysaize) { //لانشاء المصفوفة الديناميك

		size = arraysaize;
		length = 0;
		items = new int[arraysaize]; //Dynamic Memory Allocation
	}

	void Fill() { // لادخال البيانات في المصفوفة من قبل المستخدم
		cout << endl;

		int N_ITEMS;
		cout << "How many items you want to fill ? ";
		cin >> N_ITEMS;
		cout << endl;
		if (N_ITEMS > size) {
			cout << "You cannot exceed the array size " << endl;
			return;
		}
		else
		{
			for (int i = 0; i < N_ITEMS; i++) {
				cout << "Enter item now " << i << "= ";
				cin >> items[i];
				length++; //عدد العناصر المخزنة
			}
		}

		cout << endl;
	}

	void Display() { //لأضهار العناصر و البيانات للمستخدم
		cout << endl;

		cout << "Display Array Items \n";
		for (int i = 0; i <length ; i++) {
			cout << "Item " << i << " : " << items[i] << endl;
		}

		cout << endl;
	}

	int getSize() { //لاضهار حجم المصفوفة 
		return size;
	}

	int getLength() { //لاضهار حجم البيانات المخزنة
		return length;
	}

	void COMPLETE() { //اذا اراد المستخدم تكملة تسجيل البيانات

		if (length < size)
		{
			cout << "Complete Array Data" << endl;

			for (length; length < size; length++) {
				cout << "Enter item now " << length << "= ";
				cin >> items[length];
			}
		
			cout << endl;
			cout << "After Complete items ";
			Display();
			cout << endl;
			cout << "(After Complete) Array Size =" << getSize() << " While Length =" << getLength() << endl;
			cout << endl;
		}		
	}

	void Append(int newItem) { //اضافة بيانات في عنصر جديد
		if (length < size)
		{
			items[length] = newItem;
			length++;

			cout << endl;
			cout << "After Append items ";
			Display();
			cout << endl;
			cout << "(After Append) Array Size =" << getSize() << " While Length =" << getLength() << endl;
			cout << endl;
		}
		else
		{
			cout << " Array is full " << endl;
		}

	}

	void Insert(int index, int newItem) { //عمل مسافة لليمين ووضع قيمة في مكان معين بدل القيمة السابقة تغير اماكن

		if (index >= 0 && length < size) 
		{
			for (int i = length; i > index; i--) {
				items[i] = items[i - 1];
			}

			items[index] = newItem;
			length++;

			cout << endl;
			cout << "After Insert items ";
			Display();
			cout << endl;
			cout << "(After Insert) Array Size =" << getSize() << " While Length =" << getLength() << endl;
			cout << endl;
		}
		else
		{
			cout << "Error - Index out  of Range" << endl;
		}

	}


	int Search(int Key) { // البحث عن البيانات
		
		for (int i = 0; i < length; i++)
		{
			if (Key == items[i]) {
				cout << "Item " << i << " : " << items[i] << endl;
				break; // استخدامها اذا كانت البيانات مختلفة
			}
			else if (i+1 == length)
			{
				cout << "Item not found " << endl;
				break;
			}
			
		}

		return 0;
	}
	void Delete(int index) { //حذف البيانات في عنصر معين و افراغه

		if (index >= 0 && index < size)
		{
			for (int i = index;  i<length - 1; i++) 
				items[i] = items[i + 1];
				
			length--;

			cout << endl;
			cout << "After Delete items ";
			Display();
			cout << endl;
			cout << "(After Delete) Array Size =" << getSize() << " While Length =" << getLength() << endl;
			cout << endl;
		}
		else
		{
			cout << "Error - Index out  of Range" << endl;
		}

	}

	void Enlarge(int NewSize) {//تستخدم لتكبير حجم المصفوفة
		if (NewSize <= size)
		{
			cout << "New size must be larger than current size " << endl;
			return;
		}
		else
		{
			size = NewSize;
			int* temp = items;
			items = new int[NewSize];

			for (int i = 0; i < length; i++) {
				items[i] = temp[i];
			}

			cout << endl;
			cout << "After Enlarge items ";
			Display();
			cout << endl;
			cout << "(After Enlarge) Array Size =" << getSize() << " While Length =" << getLength() << endl;
			cout << endl;

			delete[] temp;
		}
	}

	void Merge(Array other) { // دمج اكثر من مصفوفة في مصفوفة واحدة
		int newSIZE = size + other.getSize();
		size = newSIZE;
		int* old = items;
		items = new int[newSIZE];
		int i;

		for (i = 0; i < length; i++) {
			items[i] = old[i];
		}

		delete[] old;
		int j = i;

		for (int i = 0; i < other.getLength(); i++) {
			items[j++] = other.items[i];
			length++;
		}

		cout << endl;
		cout << "After Merge items ";
		Display();
		cout << endl;
		cout << "(After Merge) Array Size =" << getSize() << " While Length =" << getLength() << endl;
		cout << endl;

	}


	void Delete_Dynamic_Pointer() { //الحذف الكامل من الذاكرة
		delete[] items;
		
	}

};