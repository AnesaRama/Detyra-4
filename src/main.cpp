#include <iostream>
#include <string>
using namespace std;
int main(){ string ekipi="Anesa, Azra, Blondina, Elon"; int pulsi=76,sys=122,dia=78,hapa=6400,kcal=410,konsultim=0; double gjumi=7.0; if(pulsi<=0||sys<=0||dia<=0||sys<=dia||hapa<0||gjumi<0||kcal<0){cout<<"Gabim\n";return 1;} cout<<"Detyra 4 - mHealth\nEkipi: "<<ekipi<<"\nPulsi: "<<pulsi<<" | Presioni: "<<sys<<"/"<<dia<<"\nHapa: "<<hapa<<" | Gjumi: "<<gjumi<<" | Kcal: "<<kcal<<"\n"; cout<<(pulsi>100||sys>=140||dia>=90?"Parandalim: Kontrollo me mjek.\n":pulsi<50?"Parandalim: Puls i ulet.\n":"Parandalim: Normale.\n");
cout<<(gjumi<6.0?"Fuqizim: Pak gjume.\n":"Fuqizim: Gjumi ok.\n"); cout<<(konsultim==1?"Konsultime: Online.\n":"Konsultime: S ka nevoje tani.\n"); return 0; }
