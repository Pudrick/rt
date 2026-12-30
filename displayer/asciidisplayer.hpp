#pragma once

class ASCIIImage;

class ASCIIDisplayer
{
public:
    // return value as status.
    void display(const ASCIIImage& image) const;
};