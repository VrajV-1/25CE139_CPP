#include <iostream>
using namespace std;

int main()
{
    cout<<"Vraj Viradiya"<<endl;
    cout<<"25CE139"<<endl;
    int *arr = NULL;
    int size = 0;
    int choice;

    while(true)
    {
        cout << "1 Insert\n";
        cout << "2 Delete\n";
        cout << "3 Display\n";
        cout << "4 Exit\n";
        cin >> choice;

        if(choice == 1)
        {
            int value;
            cin >> value;

            int *temp = new int[size + 1];

            for(int i = 0; i < size; i++)
            {
                temp[i] = arr[i];
            }

            temp[size] = value;

            delete[] arr;
            arr = temp;
            size++;
        }

        else if(choice == 2)
        {
            if(size == 0)
            {
                cout << "Array is empty\n";
            }
            else
            {
                int pos;
                cin >> pos;

                if(pos < 1 || pos > size)
                {
                    cout << "Invalid position\n";
                }
                else
                {
                    int *temp = new int[size - 1];
                    int j = 0;

                    for(int i = 0; i < size; i++)
                    {
                        if(i != pos - 1)
                        {
                            temp[j] = arr[i];
                            j++;
                        }
                    }

                    delete[] arr;
                    arr = temp;
                    size--;
                }
            }
        }

        else if(choice == 3)
        {
            if(size == 0)
            {
                cout << "Array is empty\n";
            }
            else
            {
                for(int i = 0; i < size; i++)
                {
                    cout << arr[i] << " ";
                }
                cout << endl;
            }
        }

        else if(choice == 4)
        {
            break;
        }
    }

    delete[] arr;

    return 0;
}
