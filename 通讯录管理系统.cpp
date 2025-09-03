#include<iostream>
#include<string>
#define MAX 1000
using namespace std;

//涉及联系人结构体
struct Person
{
	string m_Name;
	//性别 1 男 2 女
	int m_Sex;
	//年龄
	int m_Age;
	//电话
	string m_Phone;
	//地址
	string m_Addr;
};

struct Addressbooks
{
	//联系人数组
	struct Person personArray[MAX];
	int m_Size;
};

//1添加联系人
void addPerson(Addressbooks* abs)
{
	//判断通讯录是否满了
	if (abs->m_Size == MAX)
	{
		cout << "通讯录满了，无法添加" << endl;
		return;
	}
	else
	{
		//添加联系人
		//姓名
		string name;
		cout << "请输入姓名： " << endl;
		cin >> name;
		abs->personArray[abs->m_Size].m_Name = name;
		//性别
		cout << "请输入性别: " << endl;
		cout << "1--男" << endl;
		cout << "2--女" << endl;
		int sex = 0;
		while (true)
		{
			cin >> sex;
			if (sex == 1 || sex == 2)
			{
				abs->personArray[abs->m_Size].m_Sex = sex;
				break;
			}
			else
				cout << "输入有误，请重新输入" << endl;
		}
		//年龄
		int age = 0;
		cout << "请输入年龄： " << endl;
		cin >> age;
		abs->personArray[abs->m_Size].m_Age = age;
		//电话
		cout << "请输入联系电话" << endl;
		string phone;
		cin >> phone;
		abs->personArray[abs->m_Size].m_Phone =phone;
		//住址
		cout << "请输入家庭住址" << endl;
		string address;
		cin >> address;
		abs->personArray[abs->m_Size].m_Addr = address;
		//更新通讯录人数
		abs->m_Size++;
		cout << "添加成功！" << endl;
		system("pause");//按任意键继续
		system("cls");//清屏操作
	}
}

//2显示联系人
void showPerson(Addressbooks* abs)
{
	//判断通讯录中人数是否为0
	if (abs->m_Size == 0)
	{
		cout << "当前记录为空" << endl;
	}
	else
	{
		for (int i = 0; i < abs->m_Size; i++)
		{
			cout << "姓名： " << abs->personArray[i].m_Name << "\t";
			cout << "性别： " << (abs->personArray[i].m_Sex==1?"男":"女" )<< "\t";
			cout << "年龄： " << abs->personArray[i].m_Age << "\t";
			cout << "电话: " << abs->personArray[i].m_Phone << "\t";
			cout << "住址: " << abs->personArray[i].m_Addr << endl;
		}
	}
	system("pause");
	system("cls");
}

//检查是否存在,参数1通讯录，参数2联系人姓名
int isExist(Addressbooks* abs, string name)
{
	for(int i =0;i<abs->m_Size;i++)
		if (abs->personArray[i].m_Name == name)
		{
			return i;
		}
	return -1;//如果没有找到，返回-1
}

//3，删除指定联系人
 void deletePerson(Addressbooks * abs)
{
	 cout << "请输入你要删除的联系人" << endl;
	 string name;
	 cin >> name;
	 int ret = isExist(abs, name);
	 if (ret != -1)
	 {
		 for (int i = ret; i < abs->m_Size; i++)
		 {
			 abs->personArray[i] = abs->personArray[i + 1];//数据前移
		 }
		 abs->m_Size--;//更新通讯录的人员数
		 cout << "删除成功" << endl;
	 }
	 else
	 {
		 cout << "查无此人" << endl;

	 }
	 system("pause");
	 system("cls");
}
 
 //4,查找指定的联系人信息
 void findPerson(Addressbooks* abs)
 {
	 cout << "请输入你要查找的联系人" << endl;
	 string name;
	 cin >> name;
	 //判断指定的联系人是否存在通讯录中
	 int ret=isExist(abs, name);
	 if (ret != -1)
	 {
		 //找到了
		 cout << "姓名: " << abs->personArray[ret].m_Name << "\t";
		 cout << "性别： " << abs->personArray[ret].m_Sex << "\t";
		 cout << "年龄： " << abs->personArray[ret].m_Age << "\t";
		 cout << "电话： " << abs->personArray[ret].m_Phone << "\t";
		 cout << "住址： " << abs->personArray[ret].m_Addr << endl;
	 }
	 else
	 {
		 //未找到联系人
		 cout << "查无此人" << endl;
	 }
	 system("pause");
	 system("cls");
 }

 //5,修改指定联系人信息
 void modifyPerson(Addressbooks* abs)
 {
	 cout << "请输入要修改的联系人" << endl;
	 string name;
	 cin >> name;
	 int ret = isExist(abs, name);

	 if (ret != -1)
	 {
		 //姓名
		 cout << "请输入姓名： " << endl;
		 string name;
		 cin >> name;
		 abs->personArray[ret].m_Name = name;
		 //性别
		 cout << "请输入性别： " << endl;
		 cout << "1--男" << endl;
		 cout << "2--女" << endl;
		 int sex = 0;
		 while (true)
		 {
			 cin >> sex;
			 if (sex == 1 || sex == 2)
			 {
				 abs->personArray[ret].m_Sex = sex;
				 break;
			 }
			 cout << "输入错误" << endl;
		 }
		 //年龄
		 cout << "请输入年龄： " << endl;
		 int age = 0;
		 cin >> age;
		 abs->personArray[ret].m_Age = age;
		 //电话
		 cout << "请输入联系电话： " << endl;
		 string phone;
		 cin >> phone;
		 abs->personArray[ret].m_Phone = phone;
		 //地址
		 cout << "请输入一个家庭地址： " << endl;
		 string address;
		 cin >> address;
		 abs->personArray[ret].m_Addr = address;
		 cout << "修改成功" << endl;
	 }
	 else
	 {
		 cout << "查无此人" << endl;
	 }
	 system("pause");
	 system("cls");
 }

 //6,清空联系人
 void clearPerson(Addressbooks* abs)
 {
	 abs->m_Size = 0;//将当前联系人数置为0
	 cout << "通讯录已清空" << endl;
	 system("pause");
	 system("cls");

 }
//显示菜单界面
void showMenu()
{
	cout << "************************" << endl;
	cout << "***** 1,添加联系人 *****" << endl;
	cout << "***** 2,显示联系人 *****" << endl;
	cout << "***** 3,删除联系人 *****" << endl;
	cout << "***** 4,查找联系人 *****" << endl;
	cout << "***** 5,修改联系人 *****" << endl;
	cout << "***** 6,清空联系人 *****" << endl;
	cout << "***** 0,退出通讯录 *****" << endl;

}

int main()
{
	//创建结构体变量
	Addressbooks abs;
	abs.m_Size = 0;
	int select = 0;//创建用户选择的对象
	while (true) {
		showMenu();
		cin >> select;
		switch (select)
		{
		case 1://添加
			addPerson(&abs);//利用地址传递，可以修饰实参
			break;
		case 2://显示
			showPerson(&abs);
			break;
		case 3://删除
	/*	{
			cout << "请输入删除联系人姓名： " << endl;
			string name;
			cin >> name;
			if (isExist(&abs,name) == -1)
			{
				cout << "查无此人" << endl;
			}
			else
			{
				cout << "找到此人" << endl;
			}
		}*/
			deletePerson(&abs);
			break;
		case 4://查找
			findPerson(&abs);
			break;
		case 5://修改
			modifyPerson(&abs);
			break;
		case 6://清空
			clearPerson(&abs);
			break;
		case 0://退出
			cout << "欢迎下次使用" << endl;
			system("pause");
			return 0;
			break;
		default:
			break;
		}
	}
	system("pause");
	return 0;
}