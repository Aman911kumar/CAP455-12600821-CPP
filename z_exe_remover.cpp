#include <iostream>
#include <filesystem>

namespace fs = std::filesystem;

int main()
{
    try
    {
        for (const auto &entry : fs::directory_iterator(fs::current_path()))
        {
            if (entry.is_regular_file() &&
                entry.path().extension() == ".exe")
            {

                std::cout << "Deleting: "
                          << entry.path().filename() << '\n';

                fs::remove(entry.path());
            }
        }

        std::cout << "Done.\n";
    }
    catch (const std::exception &e)
    {
        std::cerr << "Error: " << e.what() << '\n';
    }

    return 0;
}