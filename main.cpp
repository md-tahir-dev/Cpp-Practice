#include <iostream>
#include <string>
using namespace std;
class PlotsRecord
{
private:
    int Plot_Number;
    char Block;
    string Society_Name;
    string Owned_By;
public:
    PlotsRecord(int no=-1, char b='X', string SN="X", string OB="X")
    {
        if(no>0)
        {
            this->Plot_Number=no;
        }
        else
        {
            this->Plot_Number=-1;
        }
        this->Block=b;
        this->Society_Name=SN;
        this->Owned_By=OB;
    }
    void SetData()
    {
        cout<<"Enter Plot Number: ";
        cin>>Plot_Number;
        cout<<"\nEnter Block Name: ";
        cin>>Block;
        cout<<"\nEnter Society Name: ";
        cin>>Society_Name;
        cout<<"\nEnter Name Who Owned the Plot: ";
        cin>>Owned_By;
        cout<<endl;
    }
    void ShowData() const
    {
        cout<<"Plot Number is: "<<Plot_Number<<endl
            <<"Block Name is: "<<Block<<endl
            <<"Society Name is: "<<Society_Name<<endl
            <<"Plot Owned by: "<<Owned_By<<endl;
    }
    int RetPlotNo() const
    {
        return Plot_Number;
    }
    char RetBlock() const
    {
        return Block;
    }
    void get_record(PlotsRecord p[], int size)
    {
        for(int i=0; i<size; i++)
            {
                p[i].SetData();
            }
    }
    void Display_record(PlotsRecord p[], int size)
    {
        for(int i=0; i<size; i++)
            {
                p[i].ShowData();
                cout << endl;
            }
    }
};
int main()
{
    // PlotsRecord x;
    // x.SetData();
    // x.ShowData();
    PlotsRecord p[5];
    p->get_record(p,5);
    p->Display_record(p,5);
    return 0;
}