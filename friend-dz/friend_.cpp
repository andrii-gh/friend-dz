#include "friend_.h"
using namespace std;
// Реалізація класу TV
TV::TV(size_t channel, size_t volume, bool status, size_t maxChannel, size_t maxVolume)
    : maxChannel(maxChannel), maxVolume(maxVolume), status(status)
{
    // Перевірка коректності вхідних даних
    this->channel = (channel > 0 && channel <= maxChannel) ? channel : 1;
    this->volume = (volume <= maxVolume) ? volume : 1;
}

void TV::power()
{
    status = !status;
    cout << "TV is now " << (status ? "ON" : "OFF") << endl;
}

void TV::nextChannel()
{
    if (status)
    {
        channel = (channel % maxChannel) + 1;
        cout << "Channel changed to: " << channel << endl;
    }
    else
    {
        cout << "TV is OFF. Cannot change channel." << endl;
    }
}

void TV::prevChannel()
{
    if (status)
    {
        channel = (channel == 1) ? maxChannel : channel - 1;
        cout << "Channel changed to: " << channel << endl;
    }
    else
    {
        cout << "TV is OFF. Cannot change channel." << endl;
    }
}

void TV::incVolume()
{
    if (status)
    {
        if (volume < maxVolume)
        {
            ++volume;
            cout << "Volume increased to: " << volume << endl;
        }
        else
        {
            cout << "Maximum volume reached: " << volume << endl;
        }
    }
    else
    {
        cout << "TV is OFF. Cannot change volume." << endl;
    }
}

void TV::decVolume()
{
    if (status)
    {
        if (volume > 1)
        {
            --volume;
            cout << "Volume decreased to: " << volume << endl;
        }
        else
        {
            cout << "Min volume reached: " << volume << endl;
        }
    }
    else
    {
        cout << "TV is off, Can`t change volume" << endl;
    }
}

void TV::setChannel(size_t newChannel)
{
    if (status)
    {
        if (newChannel >= 1 && newChannel <= maxChannel)
        {
            channel = newChannel;
            cout << "Channel is now: " << channel << endl;
        }
        else
        {
            cout << "Invalid channel number, must be between 1 and " << maxChannel << endl;
        }
    }
    else
    {
        cout << "TV is off Cannot change channel." << endl;
    }
}

void TV::printInfo() const
{
    cout << "TV: " << (status ? "ON" : "OFF")<< ", active channel: " << channel << ", volume: " << volume<< ", max channel: " << maxChannel<< ", max volume: " << maxVolume << std::endl;
}


ostream& operator<<(ostream& os, const TV& tv)
{
    os << "TV[" << (tv.status ? "ON" : "OFF")
        << ", Channel: " << tv.channel << "/" << tv.maxChannel
        << ", Volume: " << tv.volume << "/" << tv.maxVolume << "]";
    return os;
}


istream& operator>>(istream& is, TV& tv)
{
    if (tv.status)
    {
        size_t newChannel;
        cout << "Enter channel number (1-" << tv.maxChannel << "): ";
        is >> newChannel;
        tv.setChannel(newChannel);
    }
    else
    {
        cout << "TV is OFF. Cannot set channel." << endl;
    }
    return is;
}


Remote::Remote(TV* tv) : tv(tv) {}

void Remote::chooseTV(TV* tv)
{
    this->tv = tv;
    cout << "Remote now controls different TV" << endl;
}

void Remote::power()
{
    if (tv)
    {
        tv->power();
    }
    else
    {
        cout << "No TV selected!" << endl;
    }
}

void Remote::operator++() const
{
    if (tv)
    {
        tv->nextChannel();
    }
    else
    {
        cout << "No TV selected!" << endl;
    }
}

void Remote::operator--() const
{
    if (tv)
    {
        tv->prevChannel();
    }
    else
    {
        cout << "No TV selected!" << endl;
    }
}

void Remote::operator+() const
{
    if (tv)
    {
        tv->incVolume();
    }
    else
    {
        cout << "No TV selected!" << endl;
    }
}

void Remote::operator-() const
{
    if (tv)
    {
        tv->decVolume();
    }
    else
    {
        cout << "No TV selected!" << endl;
    }
}

void Remote::goChannel(size_t channel) const
{
    if (tv)
    {
        tv->setChannel(channel);
    }
    else
    {
        cout << "No TV selected!" << endl;
    }
}
