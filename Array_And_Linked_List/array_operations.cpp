
#include <iostream>
using namespace std;

int main()
{
    int arr[100], n, i, index, value, choice;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    do
    {
        cout << "\n--- ARRAY OPERATIONS ---\n";
        cout << "1. Traversal\n";
        cout << "2. Insertion\n";
        cout << "3. Deletion\n";
        cout << "4. Linear Search\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                // Traversal
                cout << "Array elements: ";
                for(i = 0; i < n; i++)
                {
                    cout << arr[i] << " ";
                }
                cout << endl;
                break;

            case 2:
                // Insertion
                if(n == 100)
                {
                    cout << "Array is full!\n";
                    break;
                }

                cout << "Enter index (0 to " << n << "): ";
                cin >> index;

                if(index < 0 || index > n)
                {
                    cout << "Invalid index!\n";
                    break;
                }

                cout << "Enter value: ";
                cin >> value;

                for(i = n; i > index; i--)
                {
                    arr[i] = arr[i - 1];
                }

                arr[index] = value;
                n++;

                cout << "Element inserted successfully.\n";
                break;

            case 3:
                // Deletion
                cout << "Enter index to delete (0 to " << n - 1 << "): ";
                cin >> index;

                if(index < 0 || index >= n)
                {
                    cout << "Invalid index!\n";
                    break;
                }

                for(i = index; i < n - 1; i++)
                {
                    arr[i] = arr[i + 1];
                }

                n--;

                cout << "Element deleted successfully.\n";
                break;

            case 4:
                // Linear Search
                cout << "Enter element to search: ";
                cin >> value;

                for(i = 0; i < n; i++)
                {
                    if(arr[i] == value)
                    {
                        break;
                    }
                }

                if(i < n)
                    cout << "Element found at index " << i << endl;
                else
                    cout << "Element not found.\n";

                break;

            case 5:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 5);

    return 0;
}
