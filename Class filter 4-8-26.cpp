#include <iostream>
#include <algorithm>
using namespace std;

class Sheets
{
private:
    int threadCount;
    double price;

public:
    
    Sheets(int tc = 0, double p = 0.0)
    {
        threadCount = tc;
        price = p;
    }

    int getThreadCount() const { return threadCount; }
    double getPrice() const { return price; }

    void print() const
    {
        cout << "Thread Count: " << threadCount
            << ", Price: $" << price << endl;
    }
};

int main()
{
    Sheets sheets[4] = 
    {
        Sheets(800, 89.99),
        Sheets(400, 49.99),
        Sheets(600, 69.99),
        Sheets(1000, 129.99)
    };

    int size = 4;

    sort(sheets, sheets + size, [](Sheets a, Sheets b) 
        {
        return a.getThreadCount() < b.getThreadCount();
        });

    cout << "Sorted by Thread Count: " << endl;
    for (int i = 0; i < size; i++)
        sheets[i].print();

    cout << endl;

    sort(sheets, sheets + size, [](Sheets a, Sheets b) 
        {
        return a.getPrice() < b.getPrice();
        });

    cout << "Sorted by Price:" << endl;
    for (int i = 0; i < size; i++)
        sheets[i].print();

    return 0;
}