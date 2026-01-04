#include<iostream>
#include"ShoppingCart.h"
using namespace std;

////////// ITEM METHODS //////////
Item::Item()
{
  name = " ";
  itemType = " ";
  pricePerUnit = 0;
}

string Item::getName()
{
  return name;
}

string Item::getItemType()
{
  return itemType;
}

float Item::getPricePerUnit()
{
  return pricePerUnit;
}
  
void Item::setName(string newName)
{
  name = newName;
}

void Item::setItemType(string newType)
{
  itemType = newType;
}

void Item::setPricePerUnit(int newPrice)
{
  pricePerUnit = newPrice;
}

bool Item::operator==(Item& item)
{
  if (this -> getName() == item.getName() && this -> getPricePerUnit() == item.getPricePerUnit() && this -> getItemType() == item.getItemType())
  {
    return true;
  }
  else
  {
    return false;
  }
}

////////// EGG METHODS //////////
Egg::Egg()
{
  unitsPurchased = 0;
  onSale = false;
  hasGift = false;
  this -> setName("Egg");
  this -> setPricePerUnit(0);
}

Egg::Egg(int units)
{
  unitsPurchased = units;
  this -> setName("Egg");
}

Egg::Egg(int units, bool sale)
{
  unitsPurchased = units;
  onSale = sale;
  this -> setName("Egg");
}

Egg::Egg(int units, bool sale, bool gift)
{
  unitsPurchased = units;
  onSale = sale;
  hasGift = gift;
  this -> setName("Egg");
}
  
int Egg::price()
{
  if (onSale)
  {
    return (getPricePerUnit() * 0.75);
  }
  else
  {
    return getPricePerUnit();
  }
  
}

bool Egg::gift()
{
  return hasGift;
}

/*bool Egg::operator==(Item& item)
{
  if (this -> getName() == item.getName() && this -> getPricePerUnit() == item.getPricePerUnit() && this -> getItemType() == item.getItemType())
  {
    return true;
  }
  else
  {
    return false;
  }
}*/

int Egg::getUnits()
{
  return unitsPurchased;
}

bool Egg::getSale()
{
  return onSale;
}

bool Egg::getGift()
{
  return hasGift;
}

////////// BREAD METHODS //////////
Bread::Bread()
{
  unitsPurchased = 0;
  onSale = false;
  hasGift = false;
  this -> setName("Bread");
  this -> setPricePerUnit(0);
}

Bread::Bread(int units)
{
  unitsPurchased = units;
  this -> setName("Bread");
}

Bread::Bread(int units, bool sale)
{
  unitsPurchased = units;
  onSale = sale;
  this -> setName("Bread");
}

Bread::Bread(int units, bool sale, bool gift)
{
  unitsPurchased = units;
  onSale = sale;
  hasGift = gift;
  this -> setName("Bread");
}
  
int Bread::price()
{
  if (onSale)
  {
    return (getPricePerUnit() * 0.75);
  }
  else
  {
    return getPricePerUnit();
  }
}
  
bool Bread::gift()
{
  return hasGift;
}
  
/*bool Bread::operator==(Item& item)
{
  if (this -> getName() == item.getName() && this -> getPricePerUnit() == item.getPricePerUnit() && this -> getItemType() == item.getItemType())
  {
    return true;
  }
  else
  {
    return false;
  }
}*/

int Bread::getUnits()
{
  return unitsPurchased;
}

bool Bread::getSale()
{
  return onSale;
}

bool Bread::getGift()
{
  return hasGift;
}

////////// PEN METHODS //////////
Pens::Pens()
{
  unitsPurchased = 0;
  onSale = false;
  hasGift = false;
  this -> setName("Pens");
  this -> setPricePerUnit(0);
}

Pens::Pens(int units)
{
  unitsPurchased = units;
  this -> setName("Pens");
}

Pens::Pens(int units, bool sale)
{
  unitsPurchased = units;
  onSale = sale;
  this -> setName("Pens");
}

Pens::Pens(int units, bool sale, bool gift)
{
  unitsPurchased = units;
  onSale = sale;
  hasGift = gift;
  this -> setName("Pens");
}
  
int Pens::price()
{
  if (onSale)
  {
    return (getPricePerUnit() * 0.75);
  }
  else
  {
    return getPricePerUnit();
  }
}
  
bool Pens::gift()
{
  return hasGift;
}
  
/*bool Pens::operator==(Item& item)
{
  if (this -> getName() == item.getName() && this -> getPricePerUnit() == item.getPricePerUnit() && this -> getItemType() == item.getItemType())
  {
    return true;
  }
  else
  {
    return false;
  }
}*/

int Pens::getUnits()
{
  return unitsPurchased;
}

bool Pens::getSale()
{
  return onSale;
}

bool Pens::getGift()
{
  return hasGift;
}

////////// SOCKS METHODS //////////
Socks::Socks()
{
  unitsPurchased = 0;
  onSale = false;
  hasGift = false;
  this -> setName("Socks");
  this -> setPricePerUnit(0);
}

Socks::Socks(int units)
{
  unitsPurchased = units;
  this -> setName("Socks");
}

Socks::Socks(int units, bool sale)
{
  unitsPurchased = units;
  onSale = sale;
  this -> setName("Socks");
}

Socks::Socks(int units, bool sale, bool gift)
{
  unitsPurchased = units;
  onSale = sale;
  hasGift = gift;
  this -> setName("Socks");
}

int Socks::price()
{
  if (onSale)
  {
    return (getPricePerUnit() * 0.75);
  }
  else
  {
    return getPricePerUnit();
  }
}

bool Socks::gift()
{
  return hasGift;
}

/*bool Socks::operator==(Item& item)
{
  if (this -> getName() == item.getName() && this -> getPricePerUnit() == item.getPricePerUnit() && this -> getItemType() == item.getItemType())
  {
    return true;
  }
  else
  {
    return false;
  }
}*/

int Socks::getUnits()
{
  return unitsPurchased;
}

bool Socks::getSale()
{
  return onSale;
}

bool Socks::getGift()
{
  return hasGift;
}

////////// INSERTION OPERATOR FOR ITEMS //////////
ostream& operator<<(ostream &out, Egg &egg)
{
  cout << '<' << egg.getName() << '>' << ' ' << '<' << egg.getPricePerUnit() << '>' << '<' << egg.getUnits() << '>' << '<' << egg.getSale() << '>' << '<' << egg.getGift() << '>' << "Price: " << '<' << egg.getPricePerUnit() * egg.getUnits() << '>' << " Rs" << endl;
  
  return out;
}

ostream& operator<<(ostream &out, Bread &bread)
{
  cout << '<' << bread.getName() << '>' << ' ' << '<' << bread.getPricePerUnit() << '>' << '<' << bread.getUnits() << '>' << '<' << bread.getSale() << '>' << '<' << bread.getGift() << '>' << "Price: " << '<' << bread.getPricePerUnit() * bread.getUnits() << '>' << " Rs" << endl;
  
  return out;
}

ostream& operator<<(ostream &out, Pens &pens)
{
  cout << '<' << pens.getName() << '>' << ' ' << '<' << pens.getPricePerUnit() << '>' << '<' << pens.getUnits() << '>' << '<' << pens.getSale() << '>' << '<' << pens.getGift() << '>' << "Price: " << '<' << pens.getPricePerUnit() * pens.getUnits() << '>' << " Rs" << endl;
  
  return out;
}

ostream& operator<<(ostream &out, Socks &socks)
{
  cout << '<' << socks.getName() << '>' << ' ' << '<' << socks.getPricePerUnit() << '>' << '<' << socks.getUnits() << '>' << '<' << socks.getSale() << '>' << '<' << socks.getGift() << '>' << "Price: " << '<' << socks.getPricePerUnit() * socks.getUnits() << '>' << " Rs" << endl; 
  
  return out;
}

////////// CART METHODS //////////
Cart::Cart()
{
  //totalEggs++;
  eggs = new Egg[100];
  
  //totalBread++;
  bread = new Bread[100];
  
  //totalPens++;
  pens = new Pens[100];
  
  //totalSocks++;
  socks = new Socks[100]; 
  
  totalItems = totalEggs + totalBread + totalPens + totalSocks;
}

Egg* Cart::getEggs()
{
  return eggs;
}
Bread* Cart::getBread()
{
  return bread;
}

Pens* Cart::getPens()
{
  return pens;
}

Socks* Cart::getSocks()
{
  return socks;
}

int Cart::getTotalItems()
{
  return totalItems;
}

int Cart::getTotalEggs()
{
  return totalEggs;
}

int Cart::getTotalBread()
{
  return totalBread;
}

int Cart::getTotalPens()
{
  return totalPens;
}

int Cart::getTotalSocks()
{
  return totalSocks;
}

bool Cart::discount()
{
  bool discounted = false;
  int saleCount = 0;
  
  for (int i = 0; i < totalItems; i++)
  {
    if (eggs[i].getSale() == true || bread[i].getSale() == true || pens[i].getSale() == true || socks[i].getSale() == true)
    {
      saleCount++;
    }
    
    if (saleCount >= 3)
    {
      discounted = true;
    }
  }
  
  return discounted;
}

int Cart::price()
{
  bool checkDiscount;
  int sum = 0;
  
  for (int i = 0; i < totalEggs; i++)
  {
    sum += eggs[i].getPricePerUnit() * totalEggs;
  }
  
  for (int i = 0; i < totalBread; i++)
  {
    sum += bread[i].getPricePerUnit() * totalBread;
  }
  
  for (int i = 0; i < totalPens; i++)
  {
    sum += pens[i].getPricePerUnit() * totalPens;
  }
  
  for (int i = 0; i < totalSocks; i++)
  {
    sum += socks[i].getPricePerUnit() * totalSocks;
  }
  
  checkDiscount = this -> discount();
  
  if (checkDiscount)
  {
    sum *= 0.875;
  }
  
  return sum;
}
  
Cart::operator string() const
{
  string returnString;

  if (totalItems == 0)
  {
    cout << "Still no items in the cart" << endl;
  }
  else
  {
    for (int i = 0; i < totalEggs; i++)
    {
      cout << eggs[i] << endl;
    }
    for (int i = 0; i < totalBread; i++)
    {
      cout << bread[i] << endl;
    }
    for (int i = 0; i < totalPens; i++)
    {
      cout << pens[i] << endl;
    }
    for (int i = 0; i < totalSocks; i++)
    {
      cout << socks[i] << endl;
    }
  }
  
  return returnString;
}

Cart& Cart::operator+(Egg &addEgg)
{
  totalEggs++;
  totalItems++;
  Egg* eggTemp = new Egg[totalEggs + 1];
  
  for (int i = 0; i < totalEggs; i++)
  {
    eggTemp[i] = eggs[i];
  }
  
  eggTemp[totalEggs] = addEgg;
  
  eggs = eggTemp;
  
  totalBread++;
  totalItems++;
  Bread* breadTemp = new Bread[totalBread + 1];
  Bread addBread(bread[0]);
  
  for (int i = 0; i < totalBread; i++) 
  {
    breadTemp[i] = bread[i];
  }
  
  breadTemp[totalBread] = addBread;
  
  bread = breadTemp;
  
  return *this;
}

Cart& Cart::operator+(Bread &addBread)
{
  totalBread++;
  totalItems++;
  Bread* breadTemp = new Bread[totalBread + 1]; 
  
  for (int i = 0; i < totalBread; i++)
  {
    breadTemp[i] = bread[i];
  }
  
  breadTemp[totalBread] = addBread;
  
  bread = breadTemp;
  
  totalEggs++;
  totalItems++;
  Egg* eggTemp = new Egg[totalEggs + 1];
  Egg addEgg(eggs[0]);
  
  for (int i = 0; i < totalEggs; i++)
  {
    eggTemp[i] = eggs[i];
  }
  
  eggTemp[totalEggs] = addEgg;
  
  eggs = eggTemp;
  
  return *this;
}

Cart& Cart::operator+(Pens &addPens)
{
  totalPens++;
  totalItems++;
  Pens* temp = new Pens[totalPens + 1];
  
  for (int i = 0; i < totalPens; i++)
  {
    temp[i] = pens[i];
  }
  
  temp[totalPens] = addPens;
  
  pens = temp;
  
  return *this;
}

Cart& Cart::operator+(Socks &addSocks)
{
  totalSocks++;
  totalItems++;
  Socks* temp = new Socks[totalSocks + 1];
  
  for (int i = 0; i < totalSocks; i++)
  {
    temp[i] = socks[i];
  }
  
  temp[totalSocks] = addSocks;
  
  socks = temp;
  
  return *this;
}

/*Cart& Cart:: operator+=(Item &addItem)
{
  if (addItem.getName() == "Egg" || addItem.getName() == "egg") 
  {
    Bread* breadTemp = new Bread[totalBread + 1];
  
    for (int i = 0; i < totalBread; i++)
    {
      breadTemp[i] = bread[i];
    }
  
    breadTemp[totalBread] = addBread;
  
    bread = breadTemp;
    
    Egg* eggTemp = new Egg[totalEggs + 1];
  
    for (int i = 0; i < totalEggs; i++)
    {
      eggTemp[i] = eggs[i];
    }
  
    eggTemp[totalEggs] = addEgg;
  
    eggs = eggTemp; 
  }

  if (addItem.getName() == "Bread" || addItem.getName() == "bread")
  {
    Bread* breadTemp = new Bread[totalBread + 1];
  
    for (int i = 0; i < totalBread; i++)
    {
      breadTemp[i] = bread[i];
    }
  
    breadTemp[totalBread] = addBread;
  
    bread = breadTemp;
    
    Egg* eggTemp = new Egg[totalEggs + 1];
  
    for (int i = 0; i < totalEggs; i++)
    {
      eggTemp[i] = eggs[i];
    }
  
    eggTemp[totalEggs] = addEgg;
  
    eggs = eggTemp; 
  }
  
  if (addItem.getName() == "Pens" || addItem.getName() == "pens")
  {
    Pens* penTemp = new Pens[totalPens + 1];
  
    for (int i = 0; i < totalPens; i++)
    {
      penTemp[i] = pens[i];
    }
  
    penTemp[totalPens] = addPens;
  
    pens = penTemp;
  }
  
  if (addItem.getName() == "Socks" || addItem.getName() == "socks")
  {
    Socks* sockTemp = new Socks[totalSocks + 1];
  
    for (int i = 0; i < totalSocks; i++)
    {
      sockTemp[i] = socks[i];
    }
  
    sockTemp[totalSocks] = addSocks;
  
    socks = sockTemp;
  }
  
  return *this;
}*/
/*
Cart& Cart::operator-=(Egg &removeEgg) 
{
  int size = 0;
  int count = 0;
  
  for (int i = 0; i < totalEggs; i++)
  {
    if (eggs[i] == removeEgg)
    {
      i++;
    }
    else
    {
      size++;
    }
  }
  
  Egg* temp = new Egg[size];
  
  for (int i = 0; i < totalEggs; i++)
  {
    if (eggs[i] == removeEgg)
    {
      i++;
    }
    else
    {
      temp[count] = eggs[i];
      count++;
    }
  }
  
  eggs = temp;
  

  delete [] eggs;
  eggs = nullptr;
  
  delete [] bread;
  bread = nullptr;
  
  return *this;
}

Cart& Cart::operator-=(Bread &removeBread) 
{
  int size = 0;
  int count = 0;
  
  for (int i = 0; i < totalBread; i++)
  {
    if (bread[i] == removeBread)
    {
      i++;
    }
    else
    {
      size++;
    }
  }
  
  Bread* temp = new Bread[size];
  
  for (int i = 0; i < totalBread; i++)
  {
    if (bread[i] == removeBread)
    {
      i++;
    }
    else
    {
      temp[count] = bread[i];
      count++;
    }
  }
  
  bread = temp;
  
  delete [] eggs;
  eggs = nullptr;
  
  delete [] bread;
  bread = nullptr;
  
  return *this;
}

Cart& Cart::operator-=(Pens &removePens) 
{
  int size = 0;
  int count = 0;
  
  for (int i = 0; i < totalPens; i++)
  {
    if (pens[i] == removePens)
    {
      i++;
    }
    else
    {
      size++;
    }
  }
  
  Pens* temp = new Pens[size];
  
  for (int i = 0; i < totalPens; i++)
  {
    if (pens[i] == removePens)
    {
      i++;
    }
    else
    {
      temp[count] = pens[i];
      count++;
    }
  }
  
  pens = temp;
  
  delete [] pens;
  pens = nullptr;
  
  return *this; 
}

Cart& Cart::operator-=(Socks &removeSocks) 
{
  int size = 0;
  int count = 0;
  
  for (int i = 0; i < totalSocks; i++)
  {
    if (socks[i] == removeSocks)
    {
      i++;
    }
    else
    {
      size++;
    }
  }
  
  Socks* temp = new Socks[size];
  
  for (int i = 0; i < totalSocks; i++)
  {
    if (socks[i] == removeSocks)
    {
      i++;
    }
    else
    {
      temp[count] = socks[i];
      count++;
    }
  }
  
  socks = temp;
  
  delete [] pens;
  pens = nullptr;
  
  return *this;
}
*/

/*Cart& Cart::operator-=(Item &removeItem)
{
  if (removeItem.getName() == "Egg" || removeItem.getName() == "egg")
  {
    delete [] eggs;
    totalItems -= totalEggs;
    totalEggs = 0;
    //eggs = nullptr;
    
    delete [] bread;
    totalItems -= totalBread;
    totalBread = 0;
    //bread = nullptr;
  }

  if (removeItem.getName() == "Bread" || removeItem.getName() == "bread")
  {
    delete [] bread;
    totalItems -= totalBread;
    totalBread = 0;
    //bread = nullptr;
    
    delete [] eggs;
    totalItems -= totalBread;
    totalEggs = 0;
    //eggs = nullptr;
  }
  
  if (removeItem.getName() == "Pens" || removeItem.getName() == "pens")
  {
    delete [] pens;
    totalItems -= totalPens;
    totalPens = 0;
    //pens = nullptr;
  }
  
  if (removeItem.getName() == "Socks" || removeItem.getName() == "socks")
  {
    delete [] socks;
    totalItems -= totalSocks;
    totalSocks = 0;
    //socks = nullptr;
  }
  
  return *this;
}
*/

Cart& Cart::operator-=(Egg &removeEgg)
{
  delete [] eggs;
  totalItems -= totalEggs;
  totalEggs = 0;
  //eggs = nullptr;
    
  delete [] bread;
  totalItems -= totalBread;
  totalBread = 0;
  //bread = nullptr;
  
  return *this;
}

Cart& Cart::operator-=(Bread &removeBread)
{
  delete [] eggs;
  totalItems -= totalEggs;
  totalEggs = 0;
  //eggs = nullptr;
    
  delete [] bread;
  totalItems -= totalBread;
  totalBread = 0;
  //bread = nullptr;
  
  return *this;
}

Cart& Cart::operator-=(Pens &removePens)
{
  delete [] pens;
  totalItems -= totalPens;
  totalPens = 0;
  //pens = nullptr;
  return *this;
}

Cart& Cart::operator-=(Socks &removeSocks)
{
  delete [] socks;
  totalItems -= totalSocks;
  totalSocks = 0;
  //socks = nullptr;
  return *this;
}

/*
Cart& Cart:: operator+(Item &addItem)
{
  if (addItem.getName() == "Egg" || addItem.getName() == "egg") 
  { 
    Egg* eggTemp = new Egg[totalEggs + 1];
  
    for (int i = 0; i < totalEggs; i++)
    {
      eggTemp[i] = eggs[i];
    }
  
    eggTemp[totalEggs] = addEgg;
  
    eggs = eggTemp; 
  }

  if (addItem.getName() == "Bread" || addItem.getName() == "bread")
  {
    Bread* breadTemp = new Bread[totalBread + 1];
  
    for (int i = 0; i < totalBread; i++)
    {
      breadTemp[i] = bread[i];
    }
  
    breadTemp[totalBread] = addBread;
  
    bread = breadTemp;
  }
  
  if (addItem.getName() == "Pens" || addItem.getName() == "pens")
  {
    Pens* penTemp = new Pens[totalPens + 1];
  
    for (int i = 0; i < totalPens; i++)
    {
      penTemp[i] = pens[i];
    }
  
    penTemp[totalPens] = addPens;
  
    pens = penTemp;
  }
  
  if (addItem.getName() == "Socks" || addItem.getName() == "socks")
  {
    Socks* sockTemp = new Socks[totalSocks + 1];
  
    for (int i = 0; i < totalSocks; i++)
    {
      sockTemp[i] = socks[i];
    }
  
    sockTemp[totalSocks] = addSocks;
  
    socks = sockTemp;
  }
  
  return *this;
}
*/

Cart& Cart::operator+=(Egg &addEgg)
{
  if (addEgg.getName() == "Egg" || addEgg.getName() == "egg") 
  {
    totalEggs++;
    totalItems++;
    Egg* eggTemp = new Egg[totalEggs + 1];
  
    for (int i = 0; i < totalEggs; i++)
    {
      eggTemp[i] = eggs[i];
    }
  
    eggTemp[totalEggs] = addEgg;
  
    eggs = eggTemp; 
  }
  
  return *this;
}

Cart& Cart::operator+=(Bread &addBread)
{
  totalBread++;
  totalItems++;
  Bread* breadTemp = new Bread[totalBread + 1];
  
  for (int i = 0; i < totalBread; i++)
  {
    breadTemp[i] = bread[i];
  }
  
  breadTemp[totalBread] = addBread;
  
  //delete[] bread;
  
  bread = breadTemp;
  
  //breadTemp = nullptr;
  
  return *this;
}
/*
Cart& Cart::operator+=(Bread &addBread)
{
    Bread* breadTemp = new Bread[totalBread + 1];

    // Copy the existing bread objects to the new array
    for (int i = 0; i < totalBread; i++)
    {
        breadTemp[i] = bread[i];
    }

    // Add the new bread object to the end of the new array
    breadTemp[totalBread] = addBread;

    // Delete the old bread array
    delete [] bread;

    // Set the pointer to the new bread array
    bread = breadTemp;
    breadTemp = nullptr;

    // Increment the count of total bread objects
    //totalBread++;

    return *this;
}*/

Cart& Cart::operator+=(Pens &addPens)
{
  totalPens++;
  totalItems++;
  if (addPens.getName() == "Pens" || addPens.getName() == "pens")
  {
    Pens* penTemp = new Pens[totalPens + 1];
  
    for (int i = 0; i < totalPens; i++)
    {
      penTemp[i] = pens[i];
    }
  
    penTemp[totalPens] = addPens;
  
    pens = penTemp;
  }
  
  return *this;
}

Cart& Cart::operator+=(Socks &addSocks)
{
  totalSocks++;
  totalItems++;
  if (addSocks.getName() == "Socks" || addSocks.getName() == "socks")
  {
    Socks* sockTemp = new Socks[totalSocks + 1];
  
    for (int i = 0; i < totalSocks; i++)
    {
      sockTemp[i] = socks[i];
    }
  
    sockTemp[totalSocks] = addSocks;
  
    socks = sockTemp;
  }
  
  return *this;
}

/* 
Cart& Cart::operator-(Item &removeItem)
{
  if (removeItem.getName() == "Egg" || removeItem.getName() == "egg")
  {
    delete [] eggs;
    totalItems -= totalEggs;
    totalEggs = 0;
    eggs = nullptr;
  }

  if (removeItem.getName() == "Bread" || removeItem.getName() == "bread")
  {
    delete [] bread;
    totalItems -= totalBread;
    totalBread = 0;
    bread = nullptr;
  }
  
  if (removeItem.getName() == "Pens" || removeItem.getName() == "pens")
  {
    delete [] pens;
    totalItems -= totalPens;
    totalPens = 0;
    pens = nullptr;
  }
  
  if (removeItem.getName() == "Socks" || removeItem.getName() == "socks")
  {
    delete [] socks;
    totalItems -= totalSocks;
    totalSocks = 0;
    socks = nullptr;
  }
  
  return *this;
}
*/

Cart& Cart::operator-(Egg &removeEgg)
{
  delete [] eggs;
  totalItems -= totalEggs;
  totalEggs = 0;
  return *this;
}

Cart& Cart::operator-(Bread &removeBread)
{
  delete [] bread;
  totalItems -= totalBread;
  totalBread = 0;
  return *this;
}

Cart& Cart::operator-(Pens &removePens)
{
  delete [] pens;
  totalItems -= totalPens;
  totalPens = 0;
  return *this;
}

Cart& Cart::operator-(Socks &removeSocks)
{
  delete [] socks;
  totalItems -= totalSocks;
  totalSocks = 0;
  return *this;
}

////////// INSERTION OPERATOR FOR CART //////////
ostream& operator<<(ostream &out, Cart &cart)
{
  bool isDiscounted;
  int totalPrice = 0;
  isDiscounted = cart.discount();

  if (cart.getTotalItems() == 0)
  {
    cout << "Still no item in the cart" << endl;
  }
  else
  {
    for (int i = 0; i < cart.getTotalEggs(); i++)
    {
        cout << '<' << cart.getEggs()[i].getName() << '>' << ' ' << '<' << cart.getEggs()[i].getPricePerUnit() << '>' << '<' << cart.getTotalEggs() << '>' << '<' << cart.getEggs()[i].getSale() << '>' << '<' << cart.getEggs()[i].getGift() << '>' << "Price: " << '<' << cart.getEggs()[i].getPricePerUnit() * cart.getTotalEggs() << '>' << " Rs" << endl;
    }
    
    for (int i = 0; i < cart.getTotalBread(); i++)
    {
        cout << '<' << cart.getBread()[i].getName() << '>' << ' ' << '<' << cart.getBread()[i].getPricePerUnit() << '>' << '<' << cart.getTotalBread() << '>' << '<' << cart.getBread()[i].getSale() << '>' << '<' << cart.getBread()[i].getGift() << '>' << "Price: " << '<' << cart.getBread()[i].getPricePerUnit() * cart.getTotalBread() << '>' << " Rs" << endl;
    }
    
    for (int i = 0; i < cart.getTotalPens(); i++)
    {
        cout << '<' << cart.getPens()[i].getName() << '>' << ' ' << '<' << cart.getPens()[i].getPricePerUnit() << '>' << '<' << cart.getTotalPens() << '>' << '<' << cart.getPens()[i].getSale() << '>' << '<' << cart.getPens()[i].getGift() << '>' << "Price: " << '<' << cart.getPens()[i].getPricePerUnit() * cart.getTotalPens() << '>' << " Rs" << endl;
    }
    
    for (int i = 0; i < cart.getTotalSocks(); i++)
    {
        cout << '<' << cart.getSocks()[i].getName() << '>' << ' ' << '<' << cart.getSocks()[i].getPricePerUnit() << '>' << '<' << cart.getTotalSocks() << '>' << '<' << cart.getSocks()[i].getSale() << '>' << '<' << cart.getSocks()[i].getGift() << '>' << "Price: " << '<' << cart.getSocks()[i].getPricePerUnit() * cart.getTotalSocks() << '>' << " Rs" << endl;
    }
    
    if (isDiscounted) 
    {
      cout << "Cart is Discounted: Yes " << endl;
    }
    else
    {
      cout << "Cart is Discounted: No" << endl;
    }
    
    totalPrice = cart.price();
    cout << "Total Price: " << totalPrice << " Rs" << endl;

  }
  
  return out;
}

int main()
{
  // example of non sale item.
  Bread p1(12, 3);
  cout << p1 << endl;
  
  // example of sale item
  Egg p2(15, 1, true); // cout << "Line 1131 Executes" << endl;
  
  // example of sale item with gift card
  Socks p3(20, true, true); // cout << "Line 1134 Executes" << endl;
  p3.setPricePerUnit(2); // cout << "Line 1135 Executes" << endl;
  Cart c1; // cout << "Line 1136 Executes" << endl;
  
  c1 += p1; /*add bread to cart*/ // cout << "Line 1138 Executes" << endl;
  c1 += p1; // cout << "Line 1139 Executes" << endl;
  
  c1 += p2; /*add eggs to cart*/ // cout << "Line 1141 Executes" << endl; 
  c1 += p3; /*add socks to cart*/ // cout << "Line 1142 Executes" << endl;
  
  cout << c1 << endl; // cout << "Line 1144 Executes" << endl;
  
  c1 = c1 - p1; /* Delete all the unit of type bread */ // cout << "Line 1146 Executes" << endl;
  
  cout << c1 << endl; // cout << "Line 1148 Executes" << endl;
  
  Cart c2; // cout << "Line 1150 Executes" << endl;
  c2 = c1 + p2; // /* Add item of type eggs */ cout << "Line 1151 Executes" << endl;
  
  cout << c2 << endl; // cout << "Line 1153 Executes" << endl;
  // Delete all the units of eggs type food from the cart.
  
  c2 -= p2; // cout << "Line 1156 Executes" << endl;
  cout << c2 << endl; // cout << "Line 1157 Executes" << endl;
  
  cout << "Total Items in Cart 1: " << c1.getTotalItems() << endl; /*displays number of all items in all carts.*/
  
  return 0;
}
