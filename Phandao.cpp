#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

class ListOfNumbers
{
private:
	float* pt;
	int number;
public:
	ListOfNumbers(int n)
	{
		number = n;
		pt = new float[number];
	}
	void setNumber()
	{
		cout << "Enter number: \n";
		for (int i = 0; i < number; i++)
		{
			cin >> pt[i];
		}
	}
	void display()
	{
		cout << "Numbers entered: ";
		for (int i = 0; i < number; i++)
		{
			cout << pt[i] << " ";
		}
		cout << endl;
	}
	ListOfNumbers(const ListOfNumbers& obj)
	{
		number = obj.number;
		pt = new float[number];
		for (int i = 0; i < number; i++)
		{
			pt[i] = obj.pt[i];
		}
	}
	~ListOfNumbers()
	{
		delete[] pt;
	}
};
int main()
{
	int n;
	cout << "Enter number of integer: ";
	cin >> n;

	ListOfNumbers list(n);
	list.setNumber();
	list.display();
	return 0;

}