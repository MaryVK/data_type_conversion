#include <iostream>
#include <Windows.h>

using namespace std;


//   1

template <typename T>

void Func(const T& value) {
	cout << "Имя типа переменной: " << typeid(value).name() << endl;
}

//   2

void Func_2(int num) {
	char* n = reinterpret_cast<char*>(&num);
	cout << "Код: " << num << " -> Символ: " << *n << endl;
}

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	//   1

	int a = 23;
	double d = 23.45;
	bool b = false;

	Func(a);
	Func(d);
	Func(b);

	//   2

	Func_2(69);
	Func_2(36);
	Func_2(94);
}
