#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;

    string text;
    getline(cin, text);

    string words[100];
    int count[100];
    int size = 0;

    string word = "";

    for(int i = 0; i <= text.length(); i++)
    {
        if(text[i] != ' ' && text[i] != '\0')
        {
            word = word + char(tolower(text[i]));
        }
        else
        {
            if(word != "")
            {
                int found = 0;

                for(int j = 0; j < size; j++)
                {
                    if(words[j] == word)
                    {
                        count[j]++;
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    words[size] = word;
                    count[size] = 1;
                    size++;
                }

                word = "";
            }
        }
    }

    for(int i = 0; i < size; i++)
    {
        cout << words[i] << " = " << count[i] << endl;
    }

    return 0;
}
