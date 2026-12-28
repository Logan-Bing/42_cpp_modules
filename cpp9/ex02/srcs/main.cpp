#include <cstddef>
#include <exception>
#include <iostream>
#include <set>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>
#include <cstdlib>

int	binarySearch(std::vector<int>& v, int target)
{
	int low = 0;
	int high = v.size() - 1;
	int mid = 0;

	while (low <= high)
	{
		mid = low + (high - low) / 2;
		if (v[mid] == target)
			return mid;
		else if (v[mid] < target)
			low = mid + 1;
		else
			high = mid - 1;
	}
	return -1;
}

void	tk()
{
	int current = 3;
	int previous = 1;
	int tmp;

	while (current < 30)
	{
		tmp = current;
		current = current + 2 * previous;
		previous = tmp;
	}
}

int convertStrToInt(const char* str)
{
	char *fin;
	errno = 0;
	long x = strtol(str, &fin, 10);

	if (fin == str || *fin != '\0' || errno == ERANGE || x < 0 || x > INT_MAX)
		throw std::runtime_error("Error");

	return static_cast<int>(x);
}

int main(int argc, char *argv[])
{
	if (argc >= 3)
	{
		try
		{
			std::vector<int> v;
			v.reserve(argc - 1);
			for (int i = 1; i < argc; i++)
			{
				int x = convertStrToInt(argv[i]);
				v.push_back(x);
			}
			return 0;
		}
		catch (const std::exception& e)
		{
			std::cout << e.what() << std::endl;
			return 1;
		}
	}
	std::cout << "not enough numbers" << std::endl;
	return 1;
}
