#include <iostream>
#include <cstring>
#include <windows.h>

using namespace std;

int findFourthDotFromEndC(const char* text);
char* replaceDotsC(const char* text);

int findFourthDotFromEndC(const char* text)
{
    int dotCount = 0;
    int len = strlen(text);

    for (int i = len - 1; i >= 0; i--)
    {
        if (text[i] == '.')
        {
            dotCount++;

            if (dotCount == 4)
            {
                return i;
            }
        }
    }
    return -1;
}

char* replaceDotsC(const char* text)
{
    int len = strlen(text);

    char* result = new char[len * 2 + 1];

    int j = 0;

    for (int i = 0; i < len; i++)
    {
        if (text[i] == '.')
        {
            result[j++] = '*';
            result[j++] = '*';
        }
        else
        {
            result[j++] = text[i];
        }
    }
    result[j] = '\0';

    return result;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const char* myText = "Перша. Друга. Третя. Четверта. П'ята.";

    cout << "Початковий рядок: " << myText << endl;

    int index = findFourthDotFromEndC(myText);
    if (index != -1) {
        cout << "Індекс 4-ї крапки з кінця: " << index << endl;
        cout << "Сам символ за цим індексом: " << myText[index] << endl;
    }
    else {
        cout << "Помилка: у рядку менше 4-х крапок." << endl;
    }

    char* newText = replaceDotsC(myText);
    cout << "Рядок після заміни: " << newText << endl;

    delete[] newText;

    return 0;
}