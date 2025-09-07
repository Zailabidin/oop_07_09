

#include <iostream>
using namespace std;


class Boss
{
public:  
   virtual void doQuestions()
    {
        cout << "Я на всех кричу";

    }

};

class ChildBoss : public Boss
{
public:
   virtual void doQuestions() override
    {
        cout << "я нахажу компиромис";
    }
 
};

void chaos(Boss& b)
{
    b.doQuestions();

}

class TestAbstract
{
protected:
    int field;
public:
    TestAbstract(int value)
    {
        field = value;
   
    }
    virtual int getField() { return field; }
    //чистый виртуалный метод CVM
    virtual void method() = 0;
};

class ConcrertClass :public TestAbstract
{
public:
    ConcrertClass (int value):TestAbstract (value){}
    virtual void method() override
    {
        cout << "метод реализован";
    }
};
//класс становиться абстрактным чистый только тогда,
//когда у ненго появляется чистый виртуальный метод
//абстрактный класс может иметь сколько угодно CVM
//АБСТРАКТНЫЙ КЛАСС МОЖЕТ ИМЕТЬ ПОЛЯ конструкторы и 
//обычные методы


class Transport
{
public:
    virtual void move() = 0;
};

class Auto :public Transport
{
public:
    virtual void move() override
    {
        cout << "Я автомобил , я уду" << endl;
    }
};

class Fly : public Transport
{
public:
    virtual void move() override
    {
        cout << "Я самалет я лечу" << endl;
    }
};

int main()
{
    setlocale(LC_ALL, "ru");
    ConcrertClass c(5);

    TestAbstract *ptr=new ConcrertClass(0);
    TestAbstract* pt = &c;
    Transport* transportArray[3];
    transportArray[0] = new Auto;
    transportArray[1] = new Fly;
    Auto at;
    transportArray[2] = &at;
    for (int i = 0; i < 3; i++)
    {
        transportArray[i]->move();
    }

    //Boss petia; ChildBoss vasia;
    //chaos(petia);
   // chaos(vasia);
  
}

