#include <iostream>
#include <string>
#include <fstream>

#include "memory_checker.h"

void check_memory(const std::string& filepath)
{
    std::ifstream mem_file(filepath);

    if (!mem_file.is_open()) {
        std::cout << "Error opening file\n";
        return;
    }

    std::string text_file;
    std::string total = "";
    std::string aval  = "";

    while (getline(mem_file, text_file)) {
        bool is_total = (text_file.find("MemTotal:") != std::string::npos);
        bool is_avail = (text_file.find("MemAvailable:") != std::string::npos);

        if (is_total || is_avail) {
            for (char c : text_file) {
                if (c >= '0' && c <= '9') {
                    if (is_total) total += c;
                    if (is_avail) aval += c;
                }
            }
        }
        
        if (!total.empty() && !aval.empty()) {
            break;
        }
    }
    
    mem_file.close(); 

    if (!total.empty() && !aval.empty()) {
        long long total_memory     = std::stoll(total) / 1000;
        long long available_memory = std::stoll(aval) / 1000;
        long long usage            = total_memory - available_memory;

        // Best output
        std::cout << "┌──────────────────────────────────────────┐\n";
        std::cout << "│        SYSTEM MEMORY MONITOR (RAM)       │\n";
        std::cout << "├──────────────────────────────────────────┤\n";
        std::cout << "│  Usage:     " << usage << " MB / " << total_memory << " MB\n";
        std::cout << "│  Percent:   [" << (usage * 100) / total_memory << "%]\n";
        std::cout << "└──────────────────────────────────────────┘\n";
    } else {
        std::cout << "Error: Could not parse memory metrics.\n";
    }
}