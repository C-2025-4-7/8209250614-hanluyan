#include<iostream>
using namespace std;
int main()
{
	bool list[100];
	for (int n = 0; n < 100; n++)
	{
		list[n] = false;
	}
	for (int student = 1; student <= 100; student++)
		for (int guizi = student; guizi <= 100; guizi += student)
			if (list[guizi-1] == true)
				list[guizi-1] =false;
			else list[guizi-1] = true;
	for (int n = 0; n < 100; n++)
		if (list[n] == true)
			cout << n+1 << "\t";
	return 0;

}