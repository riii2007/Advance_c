#include <iostream>
using namespace std;

class Train
{
private:
    int trainNo;
    char trainName[50];
    char source[50];
    char dest[50];
    char traintime[10];

public:
    void traindetails()
    {
        cout << "Enter train no: ";
        cin >> trainNo;
        cout << "Enter train name: ";
        cin >> trainName;
        cout << "Enter source: ";
        cin >> source;
        cout << "Enter destination: ";
        cin >> dest;
        cout << "Enter train time: ";
        cin >> traintime;
    }

    void display()
    {
        cout << "\nTrain No: " << trainNo;
        cout << "\nTrain Name: " << trainName;
        cout << "\nSource: " << source;
        cout << "\nDestination: " << dest;
        cout << "\nTrain Time: " << traintime << endl;
    }

    int getTrainNo()
    {
        return trainNo;
    }
};   

int main()
{
    Train s1[10];
    int count = 0;
    int choice = 0, searchno;
    bool found = false;

    while (choice != 4)
    {
        cout << "\n\n==== Train Record Menu ====";
        cout << "\n1. Add train record";
        cout << "\n2. Display all records";
        cout << "\n3. Search by train number";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            if (count < 10)
            {
                s1[count].traindetails();
                count++;
            }
            else
            {
                cout << "\nRecord full";
            }
            break;

        case 2:
            if (count == 0)
            {
                cout << "\nRecord unavailable";
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    s1[i].display();
                }
            }
            break;

        case 3:
            cout << "\nEnter train no: ";
            cin >> searchno;
            found = false;

            for (int i = 0; i < count; i++)
            {
                if (s1[i].getTrainNo() == searchno)
                {
                    s1[i].display();
                    found = true;
                }
            }
            if (!found)
                cout << "\nTrain not found";
            break;

        case 4:
            cout <<
                "\nExiting the program.";
            break;
        default:
            cout << "\nInvalid choice";
        }
    }
    return 0;
}