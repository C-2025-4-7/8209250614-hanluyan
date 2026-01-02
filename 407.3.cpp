#include<iostream>
using namespace std;
void max(int* ip[],int size1)
{ 
  for(int n=1;n<size1;n++)
	  for (int m = 0; m < size1-n-1; m++)
	  {
		  if (*ip[m > *ip[m + 1]])
			  swap(*ip[m], *ip[m + 1]);
	  }
  
}
int main()
{
	int *p;
	p = new int [80];
	cout << "输入元素个数及数组元素";
	int a; cin >> a;
	for (int n = 0; n < a; n++)
	{
		int numble = 0; cin >> numble;
		*(p+n) = numble;
		
	}
	max(*p, a);
	for (int n = 0; n < a; n++)
		cout << *(p + n);
	delete p;
}
