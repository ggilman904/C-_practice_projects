#include <iostream>
#include <string>
#include <list>
using namespace std;

struct Person{
  string Name;
  int Age;
  
  Person(string name, int age){
    Name = name;
    Age = age;
  }
  bool operator==(const Person&person) const{
    return this->Name == person.Name;
  }
};

ostream& operator<<(ostream& COUT, Person& person){
  COUT << "Name:" << person.Name << endl;
  COUT << "Age:" << person.Age << endl;
  return COUT;
}

struct MyCollection{
  list<Person>myPerson;
  
  void operator+=(Person& person){
    this->myPerson.push_back(person);
  }
  void operator-=(Person& person){
    this->myPerson.remove(person);
  }
};

ostream& operator<<(ostream& COUT, MyCollection& myCollection){
  for(Person person : myCollection.myPerson){
    COUT << person << endl;
  }
  return COUT;
}

int main()
{
  Person p1 = Person("Gabriel", 26);
  Person p2 = Person("Stacyann", 47);
  
  MyCollection myCollection;
  myCollection+=p1;
  myCollection+=p2;
  //myCollection-=p2;

  cout << myCollection;

  return 0;
}
