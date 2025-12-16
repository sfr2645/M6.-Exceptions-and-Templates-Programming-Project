class InvalidShift : public std::exception {
public:
    const char* what() const noexcept override {
        return "Invalid shift! Shift must be 1 (Day) or 2 (Night).";
    }
};

class InvalidPayRate : public std::exception {
public:
    const char* what() const noexcept override {
        return "Invalid pay rate! Pay rate cannot be negative.";
    }
};

class ProductionWorker : public Employee {
private:
    int shift;
    double hourlyPayRate;

public:
    ProductionWorker() : Employee(), shift(1), hourlyPayRate(0.0) {}

    ProductionWorker(string n, int num, string date, int s, double rate) 
        : Employee(n, num, date) {
        setShift(s);
        setHourlyPayRate(rate);
    }

    int getShift() const { return shift; }
    double getHourlyPayRate() const { return hourlyPayRate; }

    void setShift(int s) {
        if (s != 1 && s != 2) throw InvalidShift();
        shift = s;
    }

    void setHourlyPayRate(double rate) {
        if (rate < 0) throw InvalidPayRate();
        hourlyPayRate = rate;
    }

    void printProductionWorker() const {
        printEmployee();
        cout << "Shift: " << (shift == 1 ? "Day" : "Night") << endl;
        cout << "Hourly Pay Rate: $" << hourlyPayRate << endl;
    }
};
