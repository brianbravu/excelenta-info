#include <iostream>
#include <cstring>

int main()
{
    char str[55];
    std::cin.get(str, sizeof(str));

    for (unsigned int i = 0; i < strlen(str); i += 2)
    {
        int k = int(str[i + 1] - 48);

        for (int p = 0; p < k; p++)
            std::cout << str[i];
    }

    return 0;
}
