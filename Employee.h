class InvalidEmployeeNumber : public std::exception {
public:
    const char* what() const noexcept override {
        return "Invalid employee number! Must be between 0 and 9999.";
    }
};

class Employee {
private:
    string name;
    int employeeNumber;  // changed to int
    string hireDate;

public:
    Employee() : name(""), employeeNumber(0), hireDate("") {}

    Employee(string n, int num, string date) : name(n), hireDate(date) {
        setEmployeeNumber(num);
    }

    string getName() const { return name; }
    int getEmployeeNumber() const { return employeeNumber; }
    string getHireDate() const { return hireDate; }

    void setName(string n) { name = n; }

    void setEmployeeNumber(int num) {
        if (num < 0 || num > 9999)
            throw InvalidEmployeeNumber();
        employeeNumber = num;
    }

    void setHireDate(string date) { hireDate = date; }

    void printEmployee() const {
        cout << "Name: " << name << endl;
        cout << "Employee Number: " << employeeNumber << endl;
        cout << "Hire Date: " << hireDate << endl;
    }
};
