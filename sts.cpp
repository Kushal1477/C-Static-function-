#include<iostream>
using namespace std;

class employee
{
	private:
	static int tot_emp;
	static int tot_sal;
	static int res;
	public:
		static void avg()
		{
			res=tot_sal/tot_emp;
			cout<<"The average salary is:"<<res;	
				}
		static void input()
		{
			cout<<"Enter total salary and total employee: ";
			cin>>tot_sal>>tot_emp;
		}
};
int employee::tot_emp=0;
    int employee::tot_sal;
    int employee::res=0;
int main()
{
employee::input();
employee::avg();
return 0;
}
