#include <iostream>
using namespace std;
int main() {
    int m, d;
    cin >> m >> d;
    string sign;
    if      ((m==1&&d>=20)||(m==2&&d<=18)) sign="Aquarius";
    else if ((m==2&&d>=19)||(m==3&&d<=20)) sign="Pisces";
    else if ((m==3&&d>=21)||(m==4&&d<=20)) sign="Aries";
    else if ((m==4&&d>=21)||(m==5&&d<=21)) sign="Taurus";
    else if ((m==5&&d>=22)||(m==6&&d<=21)) sign="Gemini";
    else if ((m==6&&d>=22)||(m==7&&d<=22)) sign="Cancer";
    else if ((m==7&&d>=23)||(m==8&&d<=23)) sign="Leo";
    else if ((m==8&&d>=24)||(m==9&&d<=23)) sign="Virgo";
    else if ((m==9&&d>=24)||(m==10&&d<=23)) sign="Libra";
    else if ((m==10&&d>=24)||(m==11&&d<=22)) sign="Scorpio";
    else if ((m==11&&d>=23)||(m==12&&d<=21)) sign="Sagittarius";
    else sign="Capricorn";
    cout << sign << endl;
    return 0;
}