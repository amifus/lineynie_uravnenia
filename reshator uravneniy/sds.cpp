#include <iostream>
using namespace std;
int main() {

	float g;
	float  y, z, storona, sign, h = 0;
	float x;
	cout << "это программа созданна для решения простых линейных уравнений\n";

	cout << "введите число известное слевой стороны: ";
	cin >> y;
	cout << "введите с правой стороны известное число : ";
	cin >> z;
	cout << "введите число перед х: ";
	cin >> x;
	if (x == 0) {
		cout << "Ошибка: коэффициент перед x не может быть нулем!";
		return 1;
	}
	cout << "какой стоит знак 1.+ 2.- :";
	cin >> sign;

	//complited
	if (sign != 1 && sign != 2) {
		cout << "Некорректный знак!";
		return 1;
	}
	else if (sign == 1) { //complited
		cout << "х находиться первым в левой части? 1.yes 2.no:";
		cin >> storona;
		if (storona != 1 && storona != 2) {
			cout << "Некорректный знак!";
			return 1;
		}
		else if (storona == 1) {
			


			if (x == 1) {
				cout << y << " = x + " << z << endl;
				cout << "x=" << y << "-" << z << endl;
			}
			else if (x == -1) {
				cout << y << " = -x + " << z << endl;
				cout << "-x=" << y << "-" << z << endl;
			}
			else {
				cout << y << " = " << x << "x + " << z << endl;
				cout << x<<"x=" << y << "-" << z << endl;
			}
			
			h = y - z;
			cout << x << "x" << "=" << h << endl;
			g = h / x;
			cout << "x=" << g;

		}//y=x+z

		else {
			cout << y << "=" << z << "+" << x << "x" << endl; //y=z+x

			cout << x << "x=" << y << "-" << z << endl;// x=y-z
			h = y - z;
			cout << x << "x=" << h << endl;
			g = h / x;
			cout << "x=" << g;


		}
	}

	//complited

	else {
		cout << "х находиться первым в левой части? 1.yes 2.no:";
		cin >> storona;

		if (storona != 1 && storona != 2) {
			cout << "Некорректный знак!";
			return 1;
		}
		if (storona == 1) {

			cout << y << "=" << x << "x" << "-" << z;
			cout << " \n";
			cout << y << "+" << z << "=" << x << "x" << "\n"; //y=x-z y+z=x
			h = y + z;
			cout << x << "x=" << h << endl;
			cout << "x=" << h << ":" << x << endl;
			g = h / x;
			cout << "x=" << g;

		}//y=x-z 

		else {
			cout << y << "=" << z << "-" << x << "x" << endl; //y=z-x 

			cout << x << "x=" << y << "-" << z << endl;
			h = z - y;
			cout << x << "x=" << h << endl;
			g = h / x;
			cout << "x=" << g << endl;

		}//y=zx 
	}
	return 0;
} 