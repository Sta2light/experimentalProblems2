#include <iostream>

using namespace std;

bool checkLeapYear(int year);			//声明一个函数checkLeapYear，给主函数调用

int main()
{
	
	char choice;
	do
	{
		int iInput;
		cout << "请输入一个年份：" << endl;
		cin >> iInput;									//获取输入值
		bool isLeap = checkLeapYear(iInput);			//isLeap用来接收checkLeapYear的返回值。后面将iInput放入括号，对应checkLeapYear的year值，输入值
			if(isLeap == true)
			{
				cout << "该年是闰年！" << endl;

			}
			else
			{
				cout << "该年不是闰年！" << endl;

			}
			cout << "是否继续回答y/n" << endl;
			cin >> choice;


	} while (choice == 'y' || choice == 'Y');
	cout << "程序结束，再见！" << endl;


}

bool checkLeapYear(int year)						//此函数具体功能
{
	if ((year % 4 == 0) && (year % 100 != 0) || (year % 400 == 0))
	{
		return true;

	}
	else
	{
		return false;

	}


}