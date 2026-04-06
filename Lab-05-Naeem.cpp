#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string firstname;
    string lastname;

public:
    Employee(string f, string l) {
        firstname = f;
        lastname = l;
    }

    void set(string f, string l) {
        firstname = f;
        lastname = l;
    }

    void print() {
        cout << "Employee: " << firstname << " " << lastname << endl;
    }
};

class partTimeEmployee : public Employee {
private:
    double payrate;
    int hoursWorked;

public:
    partTimeEmployee(string f, string l, double rate, int hours)
        : Employee(f, l) {
        payrate = rate;
        hoursWorked = hours;
    }

    void set(double rate, int hours) {
        payrate = rate;
        hoursWorked = hours;
    }

    void print() {
        cout << "Part-Time Employee: " << firstname << " " << lastname << endl;
    }

    double getPayrate() {
        return payrate;
    }

    int getHoursWorked() {
        return hoursWorked;
    }
};

class fullTimeEmployee : public Employee {
private:
    double basicsalary;
    double houserent;
    double taxrate;

public:
    fullTimeEmployee(string f, string l, double salary, double rent, double tax)
        : Employee(f, l) {
        basicsalary = salary;
        houserent = rent;
        taxrate = tax;
    }

    void set(double salary, double rent, double tax) {
        basicsalary = salary;
        houserent = rent;
        taxrate = tax;
    }

    void settaxrate(double tax) {
        taxrate = tax;
    }

    void print() {
        cout << "Full-Time Employee: " << firstname << " " << lastname << endl;
    }

    double getBasicSalary() {
        return basicsalary;
    }

    double getHouseRent() {
        return houserent;
    }

    double getTaxRate() {
        return taxrate;
    }
};

double calculatePay(partTimeEmployee &pte) {
    return pte.getPayrate() * pte.getHoursWorked();
}

double calculateTax(fullTimeEmployee &fte) {
    return fte.getBasicSalary() * fte.getTaxRate();
}

double calculateSalary(fullTimeEmployee &fte) {
    return fte.getBasicSalary() + fte.getHouseRent() - calculateTax(fte);
}

int main() {
    Employee e("Naeem", "Aslam");
    e.print();

    partTimeEmployee pte("Afnan", "Naeem", 500, 20);
    pte.print();
    cout << "Pay: " << calculatePay(pte) << endl;

    fullTimeEmployee fte("Adnan", "Ukasha", 40000, 10000, 0.1);
    fte.print();
    cout << "Salary: " << calculateSalary(fte) << endl;

    fte.settaxrate(0.2);
    cout << "Updated Salary: " << calculateSalary(fte) << endl;

    return 0;
}
