#include <unistd.h>

int main()
{
	int i = 0;
	char c = '0' + i;
	while(i < 10)
	{
		if(i % 2 == 0)
		{
			write(1, "true\n", 5);
		}
		else
			write(1, "false\n", 6);
		i++;
	}
}
