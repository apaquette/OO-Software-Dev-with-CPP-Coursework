#ifndef DEMOOBJ_H_INCLUDED
#define DEMOOBJ_H_INCLUDED

class DemoObject{
    friend std::ostream& operator<<(std::ostream&, DemoObject&);
    friend std::istream& operator>>(std::istream&, DemoObject&);
    public:
        DemoObject();
        DemoObject(int num, std::string str);
        std::string toString();
    private:
        int num;
        std::string str;
};

#endif // DEMOOBJ_H_INCLUDED
