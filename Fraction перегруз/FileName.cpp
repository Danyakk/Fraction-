#include<iostream>
using namespace std;

#include<iostream>
using namespace std;

class Fraction
{
private:
    int Num;
    int Den;

public:
    Fraction()
    {
        cout << "Constructor by default\n";
        Num = 0;
        Den = 1;
    }
    Fraction(int a, int b)
    {
        Num = a;
        Den = b;
        cout << "Constructor by 2 params\n";
    }

    void Print()
    {
        cout << Num << "/" << Den << endl;
    }

    void Input()
    {
        cout << "Enter numerator: ";
        cin >> Num;
        cout << "Enter denominator: ";
        cin >> Den;
        if (Den <= 0)
        {
            cout << "denominator cannot be 0";
            Den = 1;
        }
    }

    void SetNum(int n)
    {
        Num = n;

    }

    int GetNum()
    {
        return Num;
    }

    void SetDen(int d)
    {
        Den = d;

    }
    int GetDen()
    {
        return Den;
    }


};

ostream& operator<<(ostream& os, Fraction& obj)
{
    os << "Num: " << obj.GetNum() << "Den:" << obj.GetDen() << endl;
    return os;
}

istream& operator>>(istream& is, Fraction& obj)
{
    int temp;
    is >> temp;
    obj.SetNum(temp);
    is >> temp;
    obj.SetDen(temp);
    return is;
}


int main()
{
    Fraction f(1 , 5);

    cin >> f;

    cout << f << endl;

    int n;
    int d;

    Fraction a;

    a.Print();

    f.Input();
    f.Print();

    cout << "Enter new numerator: ";
    cin >> n;
    f.SetNum(n);
    f.Print();
    cout << "Enter new denominator: ";
    cin >> d;
    f.SetDen(d);
    f.Print();

}