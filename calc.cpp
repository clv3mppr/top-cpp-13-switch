#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Ввод: число, операция, число. Ноль проверяется только для / и %:
// при + нулевой второй операнд допустим, глобальная проверка отвергла бы 5+0.
int main(){long long a,b;char op;if(!(cin>>a>>op>>b))return 1;
switch(op){case '+':cout<<a<<" + "<<b<<" = "<<a+b;break;case '-':cout<<a<<" - "<<b<<" = "<<a-b;break;case '*':cout<<a<<" * "<<b<<" = "<<a*b;break;
case '/':if(b==0){cout<<"Ошибка: деление на ноль";}else{cout<<a<<" / "<<b<<" = "<<a/b<<" (остаток "<<a%b<<')';}break;
case '%':if(b==0){cout<<"Ошибка: деление на ноль";}else{cout<<a<<" % "<<b<<" = "<<a%b;}break;
default:cout<<"Операция "<<op<<" не поддерживается";}cout<<'\n';}
