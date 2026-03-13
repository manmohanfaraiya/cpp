#include <iostream>
#include <conio.h>
#include <string>
#include <stdlib.h>
#include <windows.h>

using namespace std;

// Cursor positioning function
void gotoxy(int x, int y)
{
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

class applicant
{
    string name;
    int age;
    string address;
    int m_sal;
    int h_loan;
    int p_loan;
    int no_chq_bounce;
    char own_house;
    char spouse_working;
    char dependent_parents;
    int company_tier;

public:
    void get_data();
    int calc_liability();
    void display_score();
};

// ---------------- GET DATA ----------------
void applicant::get_data()
{
    system("cls");

    cout << "Name of applicant: ";
    cin.ignore();
    getline(cin, name);

    cout << "Age: ";
    cin >> age;

    cout << "Monthly salary: ";
    cin >> m_sal;

    cout << "Home Loan EMI: ";
    cin >> h_loan;

    cout << "Personal Loan EMI: ";
    cin >> p_loan;

    cout << "No of cheque bounces (last 6 months): ";
    cin >> no_chq_bounce;

    cout << "Own house? (y/n): ";
    cin >> own_house;

    cout << "Spouse working? (y/n): ";
    cin >> spouse_working;

    cout << "Dependent parents? (y/n): ";
    cin >> dependent_parents;

    cout << "Company tier (1 / 2 / 3): ";
    cin >> company_tier;
}

// ---------------- CALCULATE SCORE ----------------
int applicant::calc_liability()
{
    int score = 0;
    int liability = h_loan + p_loan;

    // Age criteria
    if (age > 22 && age <= 30)
        score += 2;
    else if (age > 30 && age <= 35)
        score += 1;
    else
        score -= 1;

    // Liability vs salary
    if (liability <= m_sal / 4)
        score += 5;
    else if (liability <= m_sal / 3)
        score += 3;
    else if (liability <= m_sal / 2)
        score += 1;
    else
        score -= 1;

    // Cheque bounce
    if (no_chq_bounce == 0)
        score += 1;
    else if (no_chq_bounce == 1)
        score -= 1;
    else
        score -= 2;

    // Loan comparison
    if (p_loan > h_loan)
        score -= 1;
    else
        score += 1;

    // Own house
    if (own_house == 'y' || own_house == 'Y')
        score += 1;

    // Spouse working
    if (spouse_working == 'y' || spouse_working == 'Y')
        score += 1;

    // Dependent parents
    if (dependent_parents == 'y' || dependent_parents == 'Y')
        score -= 1;
    else
        score += 1;

    // Company tier
    if (company_tier == 1)
        score += 3;
    else if (company_tier == 2)
        score += 2;
    else
        score += 1;

    return score;
}

// ---------------- DISPLAY RESULT ----------------
void applicant::display_score()
{
    int sc = calc_liability();
    system("cls");

    if (sc > 9)
    {
        cout << "Applicant: " << name << endl;
        cout << "Risk Level: LOW\n";
        cout << "Credit Score: " << sc << endl;
        cout << "Credit can be given\n";
    }
    else if (sc > 5)
    {
        cout << "Applicant: " << name << endl;
        cout << "Risk Level: AVERAGE\n";
        cout << "Credit Score: " << sc << endl;
        cout << "Credit can be given\n";
    }
    else
    {
        cout << "Applicant: " << name << endl;
        cout << "Risk Level: HIGH\n";
        cout << "Credit Score: " << sc << endl;
        cout << "Credit cannot be given\n";
    }

    getch();
}

// ---------------- MAIN FUNCTION ----------------
int main()
{
    applicant a;
    char choice;

    while (1)
    {
        system("cls");
        gotoxy(30, 5);
        cout << "CREDIT SCORE CALCULATOR";
        gotoxy(30, 6);
        cout << "-----------------------";

        gotoxy(30, 9);
        cout << "1. Enter Applicant Details";
        gotoxy(30, 10);
        cout << "2. Exit";

        gotoxy(30, 13);
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == '1')
        {
            a.get_data();
            a.display_score();
        }
        else if (choice == '2')
        {
            exit(0);
        }
    }
}
