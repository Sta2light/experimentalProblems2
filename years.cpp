#include <iostream>
#include <iomanip>
#include <stdlib.h>

using namespace std;

int main()
{
	char choice;

	do
	{
		cout << "请输入一个年份" << endl;
		int iInput;
		cin >> iInput;
		if ((iInput % 4 == 0 && iInput % 100 != 0) || (iInput % 400 == 0))  //一定要注意：闰年不是被4整除就行了。而是能被4整除且不能被100整除；或者能被400整除。优先级："&&"的优先级比" || "高，所以上面的代码会先算括号里的“4且不为100”，再算“或400”。
		{
			cout << "该年是闰年！" << endl;
		}
		else
		{

			cout << "该年不是闰年！" << endl;

		}

		cout << "是否继续？y/n" << endl;
		cin >> choice;

	} while (choice == 'y' || choice == 'Y');

	cout << "程序结束，再见！" << endl;
	return 0;
}