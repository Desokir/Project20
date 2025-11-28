#include <iostream>
#include <list>
using namespace std;

class Student
{

	//vvod, vyvod
	string name;
	int age;
public:
	Student() {}
	Student(string n, int a)
	{
		name = n;
		age = a;
	}
	string getName()
	{
		return name;
	}
	void setName(string& newName)
	{
		name = newName;
	}
	string getAge()
	{
		return name;
	}
	void setAge(int newAge)
	{
		age = newAge;
	}
	void Init()
	{
		cout << "enter your name   \n" ;
		cin >> name;
		cout << "Enter your age \n";
		cin >> age;
	}
	void Print()
	{
		cout << "\n " << name << "\n" << age;
	}

};

int main()
{
	list<Student> group;
	for ( auto ptr = group.begin(); ptr != group.end(); ptr++)
	{
		ptr->Init();

	}
	for (auto ptr = group.begin(); ptr != group.end(); ptr++)
	{
		ptr->Print();

	}
	

}