/*
    Purpose: header holding all macros, constants, and definitions needed for the
             wifi on the ESP32 + server endpoints
    Owners: PSH FSAE (Electrical)
*/

/*
    WiFi components
*/

#define WIFI_NAME "PSH-FSAE-ESP32"
#define WIFI_PASSWORD "YOU-LOVE-PSH"

/*
    Server components
*/

// IP Address for Server
#define SERVER_FIRST_OCTET  192
#define SERVER_SECOND_OCTET 168
#define SERVER_THIRD_OCTET  1
#define SERVER_FOURTH_OCTET 69
#define MAIN_PORT           80

// IP Address for Gateway (First IP device is sent to when trying to connect)
#define GATEWAY_FIRST_OCTET  SERVER_FIRST_OCTET
#define GATEWAY_SECOND_OCTET SERVER_SECOND_OCTET
#define GATEWAY_THIRD_OCTET  SERVER_THIRD_OCTET
#define GATEWAY_FOURTH_OCTET SERVER_FOURTH_OCTET

// Subnet Mask
#define SUBNET_FIRST_OCTET  255
#define SUBNET_SECOND_OCTET 255
#define SUBNET_THIRD_OCTET  255
#define SUBNET_FOURTH_OCTET 0