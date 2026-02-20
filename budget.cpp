#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    const string year = "2026-27";

    string sector[7] = {
        "Defence",
        "Education",
        "Health",
        "Agriculture",
        "Infrastructure",
        "Digital India",
        "Social Welfare"
    };

    double budget[7] = {0};
    int choice;

    while(true)
    {
        cout << "\n===== Government of India =====\n";
        cout << "Budget Management System (FY " << year << ")\n";
        cout << "1. Enter Budget\n";
        cout << "2. View Budget\n";
        cout << "3. Total Budget\n";
        cout << "4. Sector Percentage\n";
        cout << "5. Highest Budget Sector\n";
        cout << "6. Save Report to File\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // 1. Enter Budget
        if(choice == 1)
        {
            cout << "\nEnter Budget (in Crores):\n";
            for(int i = 0; i < 7; i++)
            {
                cout << sector[i] << ": ";
                cin >> budget[i];
            }
        }

        // 2. View Budget
        else if(choice == 2)
        {
            cout << "\n--- Budget Details FY " << year << " ---\n";
            for(int i = 0; i < 7; i++)
            {
                cout << sector[i] << " : " << budget[i] << " Crores\n";
            }
        }

        // 3. Total Budget
        else if(choice == 3)
        {
            double total = 0;
            for(int i = 0; i < 7; i++)
            {
                total += budget[i];
            }
            cout << "\nTotal Budget: " << total << " Crores\n";
        }

        // 4. Percentage
        else if(choice == 4)
        {
            double total = 0;
            for(int i = 0; i < 7; i++)
            {
                total += budget[i];
            }

            if(total == 0)
            {
                cout << "Please enter budget first!\n";
            }
            else
            {
                cout << "\nSector Percentage:\n";
                for(int i = 0; i < 7; i++)
                {
                    double percent = (budget[i] / total) * 100;
                    cout << sector[i] << " : " << percent << "%\n";
                }
            }
        }

        // 5. Highest Sector
        else if(choice == 5)
        {
            int maxIndex = 0;
            for(int i = 1; i < 7; i++)
            {
                if(budget[i] > budget[maxIndex])
                {
                    maxIndex = i;
                }
            }

            cout << "\nHighest Budget Sector: "
                 << sector[maxIndex]
                 << " (" << budget[maxIndex] << " Crores)\n";
        }

        // 6. Save to File (File Handling)
        else if(choice == 6)
        {
            ofstream file("budget.txt");

            double total = 0;
            for(int i = 0; i < 7; i++)
            {
                total += budget[i];
            }

            file << "Government of India Budget Report\n";
            file << "Financial Year: " << year << "\n\n";

            for(int i = 0; i < 7; i++)
            {
                file << sector[i] << " : " << budget[i] << " Crores\n";
            }

            file << "\nTotal Budget: " << total << " Crores\n";

            file.close();

            cout << "Report saved to budget.txt\n";
        }

        // 7. Exit
        else if(choice == 7)
        {
            cout << "Program Exited.\n";
            break;
        }

        else
        {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}