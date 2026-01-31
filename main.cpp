#include <iostream>
#include <windows.h>
#include <conio.h>
#include <string>
using namespace std;
void SetColorAndBackground(int ForgC, int BackC)
{
    WORD wColor = ((BackC & 0x0F) << 4) + (ForgC & 0x0F);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), wColor);
}
void style(string font, string background)
{
    int a, b;
    if (font == "black")
        a = 0;
    else if (font == "blue")
        a = 1;
    else if (font == "green")
        a = 2;
    else if (font == "lightSky")
        a = 3;
    else if (font == "red")
        a = 4;
    else if (font == "darkPurple")
        a = 5;
    else if (font == "shitYellow")
        a = 6;
    else if (font == "lightGray")
        a = 7;
    else if (font == "gray")
        a = 8;
    else if (font == "sky")
        a = 9;
    else if (font == "grass")
        a = 10;
    else if (font == "cyan")
        a = 11;
    else if (font == "lightRed")
        a = 12;
    else if (font == "darkPink")
        a = 13;
    else if (font == "lightYellow")
        a = 14;
    else
        a = 15;

    if (background == "black")
        b = 0;
    else if (background == "blue")
        b = 1;
    else if (background == "green")
        b = 2;
    else if (background == "lightSky")
        b = 3;
    else if (background == "red")
        b = 4;
    else if (background == "darkPurple")
        b = 5;
    else if (background == "shitYellow")
        b = 6;
    else if (background == "lightGray")
        b = 7;
    else if (background == "gray")
        b = 8;
    else if (background == "sky")
        b = 9;
    else if (background == "grass")
        b = 10;
    else if (background == "cyan")
        b = 11;
    else if (background == "lightRed")
        b = 12;
    else if (background == "darkPink")
        b = 13;
    else if (background == "lightYellow")
        b = 14;
    else
        b = 15;
    SetColorAndBackground(a, b);
}
// Font color settings
int main()
{
    style("grass", "black");
    cout << "Arithmetic [version0.0.1]\n";
    cout << "(c) chenglan reserve the ownership\n";
    style("white", "black");
    bool isExit = false;
    while (isExit == false)
    {
        string cmd;
        cout << "> ";
        cin >> cmd;
        if (cmd == "help")
        {
            cout << "average <number:quantity> <number:x1> <number:x2>...\n";
            cout << "- Calculate the average\n";
            cout << "cantor <number:n>\n";
            cout << "- Retrieve the No.n rational number from the Cantor table\n";
            cout << "exit\n";
            cout << "- Exit the program\n";
            cout << "help\n";
            cout << "- Display help information for the Arithmetic command\n";
            cout << "rhombus <number:diagonal length>\n";
            cout << "- Generate hollow rhombus character drawings(The diagonal length must be odd)";
        }
        else if (cmd == "rhombus")
        {
            int n;
            cin >> n;
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    if (i <= n / 2)
                    {

                        if (j == (n - 1) / 2 + i || j == (n - 1) / 2 - i)
                            cout << "#";
                        else
                            cout << ".";
                    }
                    else
                    {
                        if (j == -(n - 1) / 2 + i || n - j == i - (n - 1) / 2 + 1)
                            cout << "#";
                        else
                            cout << ".";
                    }
                }
                cout << endl;
            }
        }
        // Generate hollow rhombus character drawings
        // https://www.luogu.com.cn/problem/B4412
        else if (cmd == "average")
        {
            int n;
            float p = 0;
            cin >> n;
            for (int i = 0; i < n; i++)
            {
                float b;
                cin >> b;
                p += b / n;
            }
            cout << p;
        }
        else if (cmd == "exit")
        {
            cout << "Bye!";
            isExit = true;
        }
        else if (cmd == "cantor")
        {
            int n;
            cin >> n;
            int a = 0, b = 2;   // 当前
            int x = 0, y = 0;   // 跳转
            int o = +1, p = -1; // 方向
            for (int i = 0; i < n; i++)
            {
                a += o;
                b += p;
                if (b == 0)
                {
                    b++;
                    o = -o;
                    p = -p;
                }
                if (a == 0)
                {
                    a++;
                    o = -o;
                    p = -p;
                }
            }
            cout << b << "/" << a;
        }
        else
            cout << "You may have entered too many parameters or incorrect commands";
        cout << "\n";
    }
    return 0;
}
