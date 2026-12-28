#include <climits>
#include <cstdlib>
#include <exception>
#include <iostream>
#include <istream>
#include <limits>
#include <sstream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>
#include <cerrno>


int main(int argc, char *argv[])
{
	(void)argc;

	char *fin;
	errno = 0;
	long x = strtol(argv[1], &fin, 10);

	if (fin == argv[1] || *fin != '\0' || errno == ERANGE || x < 0 || x > INT_MAX)
	{
		std::cout << "Argument invalide" << std::endl;
		return 1;
	}
	else
	{
		int v = static_cast<int>(x);
		std::cout << v << std::endl;
	}

	return 0;
}
