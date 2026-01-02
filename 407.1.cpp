#include<iostream>
using namespace std;
int indexof(const char* s1, const char* s2)
{
	int size1 = strlen(s1);
	int size2 = strlen(s2);
	for (int n = 0; n < size2; n++)
	{    
		if (*(s2+n) == *s1)
		{
			bool result = true;
			for (int m = 0; m < size1; m++)
			{
				if (*(s2 + n + m) != *(s1 + m))
					result = false;
				break;
			}
			if (result == true)
				return n;
		}
		continue;
	
	}
	return -1;
}
int main()
{
	char a[80] = { 0 }; char b[80] = { 0 };
	int _a = 0, _b = 0;
	cout << "shurua:";
	for (int n = 0; n < 80; n++)
	{
		char a1 = 0;
		cin >> a1;
		if (a1 == '\0')break;
		a[n] = a1; _a++;
	}

	cout << "shuru b:";
	for (int n = 0; n < 80; n++)
	{
		char a2 = 0;
		cin >> a2;
		if (a2 == '\0')break;
		b[n] = a2; _b++;
	}
	cout<<"jieguo"<<indexof(a, b);
	return 0;


}