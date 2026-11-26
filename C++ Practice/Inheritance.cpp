#include<iostream>
#include<string>
using namespace std;



// SIMPLE INHERITANCE
class Earth{
   
    public:
    string nation;

    void nationName(){
        cout << "Name of The Nation is " << nation << endl;
    }
};
class Nation : public Earth{
    public:
    double gdp;

    void gdpnum(){
        cout << "GPP of this Nation is " << gdp << endl;
    }
};
// MULTILEVEL INHERITANCE
class state : public Nation{
    public:
    string stateName;

    void getstate(){
        cout << stateName << " is Part of union of India" << endl;
    }
};
// HIERARCHAL INHERITANCE
class Alliances : public Earth{
    public:
    string allianceName;

    void nameAlliance(){
        cout << "This is "<< allianceName << " Worlds biggest alliance" << endl;
    }
};
// MULTIPLE INHERITANCE
class population{
    public:
    double pop;

    void showpop(){
        cout << pop << " is the population of Country" << endl;
    }
};
class percapita : public population , public Nation{
    public:
    double pc;

    void getcapita(){
        cout << pc << " is the per capita" << endl;
    }
};

int main(){

    cout << "TYPES OF INHERITANCE : " << endl << "SIMPLE INHERITANCE" << endl;

    Nation n1;
    n1.nation = "INDIA";
    n1.gdp = 100000;

    n1.nationName();
    n1.gdpnum();


    cout << "MULTILEVEL INHERITANCE : " << endl;

    state s1;
    s1.nation = "INDIA";
    s1.gdp = 100000;
    s1.stateName = "MAHARASHTRA";

    s1.nationName();
    s1.gdpnum();
    s1.getstate();

    cout << "HIERARCHICHAL INHERITANCE : " << endl;

    Alliances a;
    a.nation = "AUSTRALIA";
    a.allianceName = "QUAD";

    a.nationName();
    a.nameAlliance();

    cout << "MULTIPLE INHERITANCE" << endl;

    percapita p;
    p.nation = "CHINA";
    p.pop = 100000;
    p.gdp = 10000;
    p.pc = p.gdp / p.pop;

    p.nationName();
    p.showpop();
    p.gdpnum();
    p.getcapita();

    return 0;
    

}