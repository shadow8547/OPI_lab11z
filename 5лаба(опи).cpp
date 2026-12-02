#include <iostream>

int main()
{
	using namespace std;
	setlocale(LC_CTYPE, "Russian");
	int r, i, l;
	cin >> r;
	i = r + 32;
	if ( r >= 65 && r <= 90 ) {
		l = i - r;
		cout << l << endl;
	}
	else {
		cout << "капут" << endl;
	}
		if (r >= 192 && r <= 223) {
			l = i - r;
			cout << l << endl;
		}
		else {
			cout << "капут" << endl;
		}
	if ( r >= 1 && r <= 9) {
		l = r + 48;
		cout << l << endl;
	}
	else {
		cout << "капут" << endl;
	}
}