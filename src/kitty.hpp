#include "cutie.hpp"

class Kitty : public Cutie
{

private:
    std::string description;
    int cuteness_rating;

public:
    Kitty(std::string description, int cuteness_rating) : Cutie(description, cuteness_rating)
    {
        this->description = description;
        this->cuteness_rating = cuteness_rating;
    }
    std::string get_description() override
    {
        return description;
    }
    int get_cuteness_rating() override
    {
        return cuteness_rating;
    }
};