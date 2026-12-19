#include <iostream>

int add(int first, int second)
{
    return first + second;
}

int main()
{
    const int result = add(2, 3);
    std::cout << "2 + 3 = " << result << std::endl;

    if (result != 5)
    {
        std::cerr << "Test failed" << std::endl;
        return 1;
    }

    std::cout << "Test passed" << std::endl;
    return 0;
}

