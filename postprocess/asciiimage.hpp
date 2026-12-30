#pragma once

#include<vector>
#include<string>

class Image;

class ASCIIImage
{
public:
    explicit ASCIIImage(const Image& image);
private:
    std::vector<std::string> data;
};