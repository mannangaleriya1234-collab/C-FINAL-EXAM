#include<iostream>
#include<string>

using namespace std;

  
  class laptop
  {
    private:
      string name;
      int price;
      string processor;
    public:
        laptop(string n, int p, string pr)
        {
          name = n;
          price = p;
          processor = pr;
        }
        void display()  
        {
          cout << "Laptop Name: " << name << endl;
          cout << "Price: " << price << endl;
          cout << "Processor: " << processor << endl;
        }
  };

  
int main()

{
  laptop l1("Dell", 50000, "Intel i5");
  laptop l2("HP", 60000, "Intel i7");
  
  l1.display();

  cout << endl;
  l2.display();
  
  return 0;
}
