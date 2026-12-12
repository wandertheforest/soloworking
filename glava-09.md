# private vs protected для наследника
производный класс не может использовать private а protected может 

# как вызвать конструктор базы с параметрами и зачем

Manager(const char* n, double s) : Employee(n), salary(s)
                                   вызов базы с параметрами
потому что n, принадлежит другому классу и заполнить его может только Employee

# порядок создания и разрушения объекта

создание: Employee() -> Manager()
разрушение: ~Manager() -> ~Employee()

# что значит «Manager является Employee»
это значит что manager является производным от employee 
                        
