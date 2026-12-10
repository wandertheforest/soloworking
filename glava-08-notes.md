# glava 08  

# объявление оператора
class Counter{
    private:
        unsigned int count;
    public:
        Counter() : count(0){}
        Counter(unsigned int c) : count(c){}

        unsigned int get_count() const {return count;}

        Counter& operator++(){
            ++count;
            return *this;
        }

        Counter operator++(int) { Counter old = *this; ++count; return old;}
};


# Почему operator<< нельзя сделать методом класса?

метод всегда вызывается на том, кто стоит слева от знака. cout << x -- cout слева



# Чем префиксный ++ отличается от постфиксного и как компилятор выбирает нужный?

префиксный ++a, прибавил и отдал

постфиксный a++, отдал старое и прибавил

у постфиксной в скобках int



# Меняется ли приоритет операторов при перегрузке?
 
Нет

# Что стоит определить рядом с ==?

определить !=  --------    !(a == b)


# Почему + правильнее строить через +=?


потому что при += переменная изменяет себя а не создает копию