#pragma once

#include <string>

class Middle
{
public:
    Middle();
    ~Middle();

    int getMedian(const std::string& filePath);

    void addNum(int num);

private:
    int* numbers_;
    int size_;
};
