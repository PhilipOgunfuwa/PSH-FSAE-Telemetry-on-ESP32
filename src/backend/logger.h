/*
    Purpose: header holding all macros, constants, and definitions needed for
             logging information. (Mainly for debugging purposes)
    Owners: PSH FSAE (Electrical)
*/

#include <LittleFS.h>


class Logger {

public:

    Logger(uint32_t byte_limit, String path_for_log_file);
    // No move semanticsfor logger
    Logger(const Logger&&) = delete;
    Logger& operator=(const Logger&&) = delete; 

    // Necessary so we can pass logger to functions or other classes;
    Logger(const Logger&);
    Logger& operator=(const Logger&);

    ~Logger();

    // Write to log file
    bool log(String system, String info);
    bool logLine(String system, String info);
    bool log(String info);
    bool logLine( String info);

    // Information about logger
    uint32_t getBytesWritten() const;
    uint32_t getByteLimt() const;
    String   getLogPath() const;
    bool     atByteLimit() const;

private:

    // Log to file
    bool clearLogFile(); 

    uint32_t m_bytes_written;
    uint32_t m_byte_limit;
    String   m_path;
    File     m_log_file;
};