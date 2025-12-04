#include <iostream>
using namespace std;

int main()
{
    char ch[100];
    cin.getline(ch, 100);
    float result = 0;
    int i = 0;
    while (ch[i] != '\0')
    {
        if (i % 2 != 0)
        {
            char cha = ch[i];
            switch (cha)
            {
            case '+':
                result = result + ch[i];
                break;
            case '-':
                result = result - ch[i];
                break;
            case '*':
                result = 1;
                result = result * ch[i];
            }
        }
    }
}