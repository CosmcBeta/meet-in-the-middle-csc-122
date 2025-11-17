#include "middle.hpp"

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

Middle::Middle()
:size_(0)
{
    numbers_ = nullptr;
}

Middle::~Middle()
{
    delete[] numbers_;
}

int Middle::getMedian(const std::string& filePath)
{
    std::ifstream file(filePath);
    std::string line {};

    if (file.is_open())
    {
        std::getline(file, line);

        std::stringstream ss {line};
        std::string cell {};
        while (std::getline(ss, cell, ','))
        {
            try
            {
                int num = std::stoi(cell);
                addNum(num);
            }
            catch (...)
            {
                std::cerr << "Could not convert value to int." << std::endl;
                return -1;
            }
        }
    }
    else
    {
        std::cerr << "File no open" << std::endl;
        return -1;
    }
    file.close();

    if (size_ == 0)
    {
        return -1;
    }

    if (size_ % 2 == 1)
    {
        int mid = size_ / 2;
        return numbers_[mid];
    }
    else
    {
        int mid = size_ / 2;
        int avg = (numbers_[mid] + numbers_[mid - 1]) / 2;
        return avg;
    }
}

void Middle::addNum(int num)
{
    if (size_ == 0)
    {
        numbers_ = new int[size_ + 1];
        numbers_[0] = num;
        size_ += 1;
        return;
    }

    int* newArr = new int[size_ + 1];
    for (int i = 0; i < size_; i++)
    {
        newArr[i] = numbers_[i];
    }
    newArr[size_] = num;

    delete[] numbers_;
    numbers_ = newArr;
    size_++;
}
