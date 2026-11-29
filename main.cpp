#include <array>
#include <cstdio>
#include <functional>


void Fn(void (*f)(int), int arg)
{
	f(arg);	
}

int main()
{
	std::array<void (*)(int), 14> Array = {
		[](int arg)
	{
		printf("Hello World_1 %i\n", arg);
	}, 
		[](int arg)
	{
		printf("Hello World_2 %i\n", arg);
	},
		[](int arg)
	{
		printf("Hello World_3 %i\n", arg);
	}
	};

	for (int i = 0; i < Array.size(); ++i)
	{
		Fn(Array[i], i);
	}
	
	return 0;
}
