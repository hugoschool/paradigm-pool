#include "DroidFactory.hpp"
#include "Droid.hpp"

DroidFactory::DroidFactory(size_t ratio)
    : _ratio(ratio), _iron(0), _silicon(0), _exp(0)
{
}

DroidFactory::DroidFactory(const DroidFactory &factory)
    : _ratio(factory._ratio), _iron(factory._iron), _silicon(factory._silicon), _exp(factory._exp)
{
}

DroidFactory::~DroidFactory()
{
}

size_t DroidFactory::getIron() const
{
    return _iron;
}

size_t DroidFactory::getSilicon() const
{
    return _silicon;
}

size_t DroidFactory::getExp() const
{
    return _exp;
}

void DroidFactory::_setExpFromDroidMemory(DroidMemory *mem)
{
    if (!mem)
        return;

    if (mem->getExp() > _exp) {
        size_t difference = mem->getExp() - _exp;
        if (_ratio > 0)
            difference /= _ratio;

        _exp = _exp + difference;
    }
}

void DroidFactory::_setDroidExp(Droid *droid)
{
    DroidMemory *mem = droid->getBattleData();

    if (!mem)
        return;

    size_t droid_exp = _exp;
    if (_ratio > 0)
        droid_exp = droid_exp - (_exp / _ratio);
    mem->setExp(droid_exp);
}

DroidFactory &DroidFactory::operator<<(Supply &supply)
{
    size_t amount = supply.getAmount();

    switch (supply.getType()) {
        case Supply::Iron:
            _iron += amount;
            break;
        case Supply::Silicon:
            _silicon += amount;
            break;
        case Supply::Wreck:
            Droid **wrecks = supply.getWrecks();

            for (size_t i = 0; i < amount; i++) {
                if (wrecks[i]) {
                    _iron += 80;
                    _silicon += 30;
                    _setExpFromDroidMemory((*wrecks[i]).getBattleData());
                }
            }
            break;
    }
    !supply;
    return *this;
}

Droid *DroidFactory::operator>>(Droid *&droid)
{
    if (_iron < 100 || _silicon < 50) {
        droid = nullptr;
        return droid;
    }

    _iron -= 100;
    _silicon -= 50;

    Droid *new_droid = new Droid("");
    _setDroidExp(new_droid);
    droid = new_droid;
    return droid;
}

DroidFactory &operator>>(Supply &s, DroidFactory &d)
{
    d << s;
    return d;
}

DroidFactory &DroidFactory::operator++()
{
    _ratio++;
    return *this;
}

DroidFactory DroidFactory::operator++(int)
{
    DroidFactory temp(*this);
    _ratio++;
    return temp;
}

// TODO: potentially adding guards here would be interesting I think, you never know

DroidFactory &DroidFactory::operator--()
{
    _ratio--;
    return *this;
}

DroidFactory DroidFactory::operator--(int)
{
    DroidFactory temp(*this);
    _ratio--;
    return temp;
}


std::ostream &operator<<(std::ostream &s, const DroidFactory &d)
{
    s << "DroidFactory status report :" << std::endl;
    s << "Iron : " << d.getIron() << std::endl;
    s << "Silicon : " << d.getSilicon() << std::endl;
    s << "Exp : " << d.getExp() << std::endl;
    s << "End of status report.";
    return s;
}
