// hugko281: Samarbetat med karno058, Karl Nord, samma program
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

bool is_between(int const value,
                int const min,
                int const max)
{
    return value >= min and value <= max;
}

string check_pixel(istream & is,
                   int     const   pixel_number,
                   int     const   rgb_level,
                   bool    const   has_alpha)
{
    int value;
    int values_per_pixel;

    if (has_alpha)
    {
        values_per_pixel = 4;
    }
    else
    {
        values_per_pixel = 3;
    }

    for (int rgb_color{1}; rgb_color <= values_per_pixel; ++rgb_color)
    {
        is >> value;
        if (not is)
        {
            if (is.eof())
            {
                return "Too few pixel values.";
            }
            return "Pixel value number " + to_string(pixel_number) + " not an integer.";
        }

        if (rgb_color == 4)
        {
            if (not is_between(value, 0, 1))
            {
                return "Incorrect range for alpha channel.";
            }
        }
        else if (not is_between(value, 0, rgb_level))
        {
            return "Pixel value outside range.";
        }
    }
    return "OK";
}

string check_pixels(istream & is,
                    int     const   x,
                    int     const   y,
                    int     const   rgb_level,
                    string  const&  format)
{
    string pixel_result;
    bool is_alpha;

    for (int pixel_count{1}; pixel_count <= x * y; ++pixel_count)
    {
        if (format == "P3a")
        {
            is_alpha = true;
        }
        else
        {
            is_alpha = false;
        }
        pixel_result = check_pixel(is, pixel_count, rgb_level, is_alpha);
        if (pixel_result != "OK")
        {
            return pixel_result;
        }
    }
    return "Image correct!";
}

bool is_correct_format(string const & format)
{
    return format == "P3" or format == "P3a";
}

string check_image(istream & is)
{
    string format;
    char c;
    int x, y;
    int rgb_level;

    is >> format;
    if (not is_correct_format(format))
    {
        return "Incorrect format.";
    }
    is.ignore(1000, '\n');

    is >> c;
    if (c != '#')
    {
        return "Comment line ill-formed.";
    }
    is.ignore(1000, '\n');

    is >> x >> y;
    if (x < 1 or y < 1)
    {
        return "Wrong dimensions.";
    }

    is >> rgb_level;
    if (not is_between(rgb_level, 1, 255))
    {
        return "RGB-level outside acceptable range.";
    }
    return check_pixels(is, x, y, rgb_level, format);
}

int main(int argc,
         char* argv[])
{
    string source;
    ifstream file;
 
    if (argc != 2)
    {
        cout << "Incorrect number of command line arguments." << endl;
        return 0;
    }
 
    source = argv[1];
    if (source == "cin")
    {
        cout << check_image(cin) << endl;
    }
    else
    {
        file.open(source);
        cout << check_image(file) << endl;
        file.close();
    }
    return 0;
}
