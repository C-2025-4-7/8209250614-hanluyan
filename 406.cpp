#include<iostream>
using namespace std;
void count(const char s[], int counts[],int size1)
{
	int jia = 0;
	for (int i = 0; i < 26; i++) {
		counts[i] = 0;
          }
	for (int jia = 0; jia < 25; jia++)
	{
		for (int a = 0; a < size1; a++)
		{
			int jia1 = 0;
			if (s[a] ==char( 'a' + jia))
				counts[jia] = counts[jia] + 1;

		}
	}
   
}
int main()
{
	int coun[26] = { 0 };
	char s[80];
	int size = 0; cout << "Enter a string:";
	cin.getline(s, 80);
	for (size = 0; s[size] != '\0'; size++) {}
	for (int n = 0; n < size; n++)
	{

		if (s[n] > 'A' && s[n] < 'Z')
		{
			s[n] = s[n] - ('A' - 'a');
		}
		count(s, coun, size);

		for (int n = 0; n < 25; n++)
		{
			if (coun[n] > 0)
			{
				cout << char('a' + n) << ":" << coun[n] << " times" << endl;
			}
		}
		return 0;
	}
}