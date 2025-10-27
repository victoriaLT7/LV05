// Victoria Levaèiæ Tkalec, 1.RM.
//

#include <iostream>
using namespace std;

void zadatak_p1();
void zadatak_p2();
void zadatak_a();
void zadatak_b();
void zadatak_c();
void zadatak_d();
void zadatak_e();
void zadatak_f();

int main()
{
    /* zadatak_p1();
     zadatak_p2();
     zadatak_a();
     zadatak_b();
     zadatak_c();
     zadatak_d();
     zadatak_e();
     zadatak_f();*/
    return(0);
}
void zadatak_p1()
{
    int b;

    cout << "Unesi broj ucenika: "; cin >> b;
    cout << "U razredu je " << b << " ucenika" << endl;


}

void zadatak_p2()
{
    int b1, b2;
    cin >> b1; cin >> b2;
    cout << "Umnozak je " << b1 * b2 << endl;


}

void zadatak_a()
{
    int temp;
    cout << "Unesi temperaturu: "; cin >> temp;
    if (temp < 20)
    {

        cout << "hladno je ili prohladno" << endl;
    }
    else if (temp == 20 && temp < 25)
    {
        cout << "ugodno je toplo" << endl;
    }
    else
    {
        cout << "toplo je ili jako toplo" << endl;
    }
}

void zadatak_b()
{

    int temp1, temp2, temp3;
    int p = 0;
    int n = 0;

    cout << "Unesi prvu tempereturu: "; cin >> temp1;
    cout << "Unesi drugu temperaturu: "; cin >> temp2;
    cout << "Unesi trecu temperaturu: "; cin >> temp3;

    if (temp1 < 0)
    {
        n++;
    }
    else
    {
        p++;
    }

    if (temp2 < 0)
    {
        n++;
    }
    else
    {
        p++;
    }

    if (temp3 < 0)
    {
        n++;
    }
    else
    {
        p++;
    }
    cout << p << " dana je temperatura bila pozitivna, a " << n << " dana negativna.";
}
void zadatak_c()
{
    int b1, b2, b3;
    cout << "Unsei najmanji broj: "; cin >> b1;
    cout << "Unsei srednji broj: "; cin >> b2;
    cout << "Unsei najveci broj: "; cin >> b3;
    if ((b1 * b1) + (b2 * b2) == (b3 * b3))
    {
        cout << "Brojevi zadovoljavaju Pitagorin uvjet.";
    }
    else
    {
        cout << "Brojevi ne zadovoljavaju Pitagorin uvjet";
    }


    /* cout << "Unesi prvi broj: "; cin >> b1;
     cout << "Unesi drugi broj: "; cin >> b2;
     cout << "Unesi treci broj: "; cin >> b3;
     if ((b1 * b1) + (b2 * b2) == (b3 * b3))
     {
         cout << "Brojevi zadovoljavaju Pitagorin uvjet";
     }
     else if ((b1 * b1) + (b3 * b3) == (b2 * b2))
     {
         cout << "Brojevi zadovoljavaju Pitagorin uvjet";
     }
     else if ((b3 * b3) + (b2 * b2) == (b1 * b1))
     {
         cout << "Brojevi zadovoljavaju Pitagorin uvjet";
     }
     else
     {
         cout << "brojevi ne zadovoljavaju pitagorin uvjet";
     }*/

}
void zadatak_d()
{
    double x, y;
    cout << "Unesi kordinate tocke (x,y): "; cin >> x >> y;
    if (x == 0 && y == 0)
    {
        cout << "Tocka je orgini";
    }
    else if (x == 0)
    {
        cout << "Tocka je na y osi";
    }
    else if (y == 0)
    {
        cout << "Tocka je na x osi";
    }
    else if (x > 0 && y > 0)
    {
        cout << "Tocka je u prvom kvadratu";
    }
    else if (x < 0 && y > 0)
    {
        cout << "Tocka je u drugom kvadratu";
    }
    else if (x < 0 && y < 0)
    {
        cout << "Tocka je u trecem kvadratu";
    }
    else if (x > 0 && y < 0)
    {
        cout << "Tocka je u cetvrtom kvadratu";
    }
}

void zadatak_e()
{
    double b1, b2;
    char o;
    cout << "Unesi prvi broj: "; cin >> b1;
    cout << "Unesi drugi broj: "; cin >> b2;
    cout << "Unesi operatora: "; cin >> o;
    if (o == '+')
    {
        cout << b1 + b2;
    }
    else if (o == '-')
    {
        cout << b1 - b2;
    }
    else if (o == '*')
    {
        cout << b1 * b2;
    }
    else if (o == '/')
    {
        cout << b1 / b2;
    }
}

void zadatak_f()
{
    int zg_dom, zg_gost, sp_dom, sp_gost;
    cin >> zg_dom >> sp_gost >> zg_gost >> sp_dom;
    int uZg = zg_dom + zg_gost, uSp = sp_dom + sp_gost;
    if (uZg > uSp)
    {
        cout << "Zagreb - razlika u golovima je " << uZg - uSp;
    }
    else if (uSp > uZg)
    {
        cout << "Split - razlika u golovima je " << uSp - uZg;

    }
    else
        if (zg_gost > sp_gost)
        {
            cout << "Zagreb - razlika u golovima je " << zg_gost - sp_gost;
        }
        else if (sp_gost > zg_gost)
        {
            cout << "Split - razlika u golovima je " << sp_gost - zg_gost;
        }
        else
        {
            cout << "jedanaeterci";
        }

}