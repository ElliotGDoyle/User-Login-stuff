#ifndef ENTRY_H
#define ENTRY_H
using namespace std;
#include <string>
#include <iostream>
#include <vector>

#include "Account.h"

class Entry : public Account
{
    public:
        Entry();
        virtual ~Entry();

        double Getamount() { return amount; }
        void Setamount(double val) { amount = val; }
        void AddEntry();
        void PrintEntry();
        void ListEntries(const vector<Entry>& expenses);

    protected:

    private:
        double amount;
        string category;
};

#endif // ENTRY_H
