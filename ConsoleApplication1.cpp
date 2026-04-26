#include<iostream>
#include<random>
#include<Windows.h>
#include<conio.h>
#include<cmath>
using namespace std;
int main() {
	random_device rd;
	mt19937 gen(rd());
	cout << "测测你电脑的性能吧！\n";
	cout << "cece version 1.0.0\n";
	cout << "1.简单 2.中等 3.困难 4.极难:\n";
	int input;
	cin >> input;
	if (input == 1) {
		cout << "esc退出哦！哈哈哈！\n";
		uniform_int_distribution<> dis(1, 100);
		while (true) {
			int num = dis(gen);
			cout << num;
			cout.flush();
			Sleep(100);
			if (_kbhit()) {
				int key = _getch();
				if (key == 27) {
					return 0;
				}
			}
		}
	} if (input == 2) {
		cout << "esc退出哦！哈哈哈！\n";
		uniform_int_distribution<> dis(1, 10000);
		while (true) {
			int num = dis(gen);
			cout << num;
			cout.flush();
			Sleep(30);
			if (_kbhit()) {
				int key = _getch();
				if (key == 27) {
					return 0;
				}
			}
		}
	} if (input == 3) {
		cout << "esc退出哦！哈哈哈！\n";
		uniform_int_distribution<> dis(1, 1000000);
		while (true) {
			int num = dis(gen);
			cout << num;
			cout.flush();
			if (_kbhit()) {
				int key = _getch();
				if (key == 27) {
					return 0;
				}
			}
		}
	} if (input == 4) {
		long double a=0.0L;
		while (true) {
			uniform_int_distribution<> dis(1, 1000000);
			int num = dis(gen);
			a += num;
			a = cos(a);
			a = a + num;
			a = sin(a);
			a = a + num;
			a = log(a);
			a = a + num;
			cout << a;
			cout.flush();
			if (_kbhit()) {
				int key = _getch();
				if (key == 27) {
					return 0;
				}
			}
		}
	}
	return 0;
}