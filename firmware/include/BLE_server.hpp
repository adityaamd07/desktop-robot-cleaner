# pragma once
# include <BLEDevice.h>
# include <BLEServer.h>
# include <BLEUtils.h>


# define SERVICE_UUID 85e6f168-758e-46e3-b56c-c9959147e88a
# define DRIVE_TRAIN_UUID a4031440-5fe1-4e64-a2c1-61003030639b
# define SENSOR_DATA_UUID caa2f8ce-1f09-4a22-8aad-b234fa44d751
# define SCRUB_UUID f2608fb8-55ac-4705-82bd-4ba80db86911

class Server {

    public: 
        Server(const char* name_in);

        void start();


    private:
        BLEServer* my_server;
        BLEService* my_service;    
        BLECharacteristic* drive_train_char;
        BLECharacteristic* sensor_data_char;
        BLECharacteristic* scrub_char;

        const char* name;
};

