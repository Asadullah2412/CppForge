// Terminal based File explorer
// ⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️⚠️
// functions :
// able to list files and folders
// navigate directories
// search and filter files
// file Metadata and storing

#include <iostream>
#include <filesystem>

int main()
{

    // std::cout << "Welcome to Traverse \n your personal terminal based file explorer ";
    // std::string path = "Traverse\\test_folders";
    // std::string path = "C:\\Users\\User\\OneDrive\\Desktop\\lala_code\\learn_C++\\projects\\Traverse\\test_folders";
    std::string path = ".";
    std::cout << "Looking inside: " << std::filesystem::absolute(path) << "\n\n";

    // this struct would distinguish a file from a directory
    struct stat sb;

    if (std::filesystem::exists(path) && std::filesystem::is_directory(path))
    {
        for (const auto &entry : std::filesystem::recursive_directory_iterator(path))
        {
            if (entry.is_regular_file())
            {
                std::cout << entry.path().filename().string() << "\n";
            }
        }
    }
    else
    {
        std::cout << "Folder not found. \n";
    }

    return 0;
}