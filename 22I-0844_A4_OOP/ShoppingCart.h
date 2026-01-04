#include<iostream>
#include<string>
using namespace std;

class Item
{
  private:
    string name;
    string itemType;
    float pricePerUnit;
    
  public:
    Item();
  
    string getName();
    string getItemType();
    float getPricePerUnit();
  
    void setName(string newName);
    void setItemType(string newType);
    void setPricePerUnit(int newPrice);
    
    bool operator==(Item& item);

};

class Egg : public Item
{
  private:
    int unitsPurchased;
    bool onSale;
    bool hasGift;
    
  public:
    Egg();
    Egg(int units);
    Egg(int units, bool sale);
    Egg(int units, bool sale, bool gift);
  
    int price();
    bool gift();
    friend ostream& operator<<(ostream &out, Egg &egg);
    bool operator==(Egg& egg);
    
    int getUnits();
    bool getSale();
    bool getGift();
    
};

class Bread : public Item
{
  private:
    int unitsPurchased;
    bool onSale;
    bool hasGift;
    
  public:
    Bread();
    Bread(int units);
    Bread(int units, bool sale);
    Bread(int units, bool sale, bool gift);
  
    int price();
    bool gift();
    friend ostream& operator<<(ostream &out, Bread &bread);
    bool operator==(Bread& bread);
    
    int getUnits();
    bool getSale();
    bool getGift();
};

class Pens : public Item
{
  private:
    int unitsPurchased;
    bool onSale;
    bool hasGift;
    
  public:
    Pens();
    Pens(int units);
    Pens(int units, bool sale);
    Pens(int units, bool sale, bool gift);
  
    int price();
    bool gift();
    friend ostream& operator<<(ostream &out, Pens &pens);
    bool operator==(Pens& pens);
    
    int getUnits();
    bool getSale();
    bool getGift();
};

class Socks : public Item
{
  private:
    int unitsPurchased;
    bool onSale;
    bool hasGift;
    
  public:
    Socks();
    Socks(int units);
    Socks(int units, bool sale);
    Socks(int units, bool sale, bool gift);
  
    int price();
    bool gift();
    friend ostream& operator<<(ostream &out, Socks &socks);
    bool operator==(Socks& socks);
    
    int getUnits();
    bool getSale();
    bool getGift();
};

class Cart
{
  private:
    Egg* eggs;
    Bread* bread;
    Pens* pens;
    Socks* socks;
    static int totalEggs;
    static int totalBread;
    static int totalPens;
    static int totalSocks;
    static int totalItems; 
    
  public:
    int getTotalItems();
    bool discount();
    int price();
    
    Egg* getEggs();
    Bread* getBread();
    Pens* getPens();
    Socks* getSocks();
    
    
    int getTotalEggs();
    int getTotalBread();
    int getTotalPens();
    int getTotalSocks();
    
    Cart();
    
    operator string() const;
    Cart& operator+=(Egg &addEgg);
    Cart& operator+=(Bread &addBread);
    Cart& operator+=(Pens &addPens);
    Cart& operator+=(Socks &addSocks);
    
    //Cart& operator+=(Item &addItem);
    //Cart& operator-=(Item &removeItem);
    
    Cart& operator-=(Egg &removeEgg);
    Cart& operator-=(Bread &removeBread);
    Cart& operator-=(Pens &removePens);
    Cart& operator-=(Socks &removeSocks);
    
    //Cart& operator+(Item &addItem);
    Cart& operator+(Egg &addEgg);
    Cart& operator+(Bread &addBread);
    Cart& operator+(Pens &addPens);
    Cart& operator+(Socks &addSocks);
    
    Cart& operator-(Egg &removeEgg);
    Cart& operator-(Bread &removeBread);
    Cart& operator-(Pens &removePens);
    Cart& operator-(Socks &removeSocks);
  
    friend ostream& operator<<(ostream &out, Cart &cart);
};

  int Cart::totalEggs = 0;
  int Cart::totalBread = 0;
  int Cart::totalPens = 0;
  int Cart::totalSocks = 0;
  int Cart::totalItems = 0;
