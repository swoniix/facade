#include <iostream>
#include <string>
using namespace std;
class VideoCard
{
public:
  void Start()
  {
    cout << "Video Card: startup" << endl;
  }
  void ConnectM()
  {
    cout << "Video Card: check the connection to the monitor" << endl;
  }
  void RAMInfo()
  {
    cout << "Displaying information about RAM." << endl;
  }
  void DiscDInfo()
  {
    cout << "Video card: Display information about the optical drive." << endl;
  }
  void HDDInfo()
  {
    cout << "Video card: Display data about the hard drive." << endl;
  }
  void FarewellMessage()
  {
    cout << "Video Card: Displaying farewell message on monitor." << endl;
  }
};
class RAM
{
public:
  void StartRAM()
  {
    cout << "RAM: device startup." << endl;
  }
  void AnalysisMemory()
  {
    cout << "RAM: Memory Analysis." << endl;
  }
  void ClearMemory()
  {
    cout << "RAM: Clearing memory." << endl;
  }
};
class HDD
{
public:
  void StartHDD()
  {
    cout << "Hard Drive: Launching..." << endl;
  }
  void CheckBootSector()
  {
    cout << "Hard Drive: Checking boot sector." << endl;
  }
  void Stop()
  {
    cout << "Hard Drive: Stopping device." << endl;
  }
};
class OpticalDrive
{
public:
  void StartOD()
  {
    cout << "Optical Disc Drive: Startup." << endl;
  }
  void CheckingD()
  {
    cout << "Optical disc drive: Checking for a disc." << endl;
  }
  void ResetPosition()
  {
    cout << "Optical Drive: Returning to initial position." << endl;
  }
};
class PowerSupply
{
public:
  void ApplyPower()
  {
    cout << "Power Supply: connect the power supply" << endl;
  }
  void ConnectPsVc()
  {
    cout << "Power supply: connect the power supply to video card" << endl;
  }
  void ConnectRAM()
  {
    cout << "Power supply: connect power to the RAM" << endl;
  }
  void ConnectDiscDrive()
  {
    cout << "Power supply: Connect the power supply to the disc drive." << endl;
  }
  void ConnectHDD()
  {
    cout << "Power supply: Supply power to the hard drive." << endl;
  }
  void StopPowerToVideoCard()
  {
    cout << "Power Supply: Cutting power to Video Card." << endl;
  }
  void StopPowerToRAM()
  {
    cout << "Power Supply: Cutting power to RAM." << endl;
  }
  void StopPowerToOpticalDrive()
  {
    cout << "Power Supply: Cutting power to Optical Drive." << endl;
  }
  void StopPowerToHDD()
  {
    cout << "Power Supply: Cutting power to Hard Drive." << endl;
  }

  void Shutdown()
  {
    cout << "Power Supply: Shutting down." << endl;
  }
};
class Sensors
{
public:
  void CheckVolt()
  {
    cout << "Sensors: cheking the voltage" << endl;
  }
  void CheckTempPS()
  {
    cout << "Sensors: checking the temperature of the power supply unit" << endl;
  }
  void CheckTempGC()
  {
    cout << "Sensors: checking the temperature of the video card" << endl;
  }
  void CheckRAMTemp()
  {
    cout << "Sensors: Checking temperature in RAM." << endl;
  }
  void CheckAllSystems()
  {
    cout << "Sensors: Checking temperature of all systems." << endl;
  }
};
class ComputerFacade
{
private:
  VideoCard video;
  RAM ram;
  HDD hdd;
  OpticalDrive drive;
  PowerSupply psu;
  Sensors sensors;

public:
  void BeginWork()
  {
    cout << ">>> INITIALIZING SYSTEM BOOT <<<" << endl;
    psu.ApplyPower();
    sensors.CheckVolt();
    sensors.CheckTempPS();
    sensors.CheckTempGC();
    psu.StopPowerToVideoCard();
    video.Start();
    video.ConnectM();
    sensors.CheckRAMTemp();
    psu.ConnectRAM();
    ram.StartRAM();
    ram.AnalysisMemory();
    video.RAMInfo();
    psu.StopPowerToOpticalDrive();
    drive.StartOD();
    drive.CheckingD();
    video.DiscDInfo();
    psu.ConnectHDD();
    hdd.StartHDD();
    hdd.CheckBootSector();
    video.HDDInfo();
    sensors.CheckAllSystems();
    cout << ">>> SYSTEM IS READY <<<\n"
         << endl;
  }
  void EndWork()
  {
    cout << ">>> INITIATING SYSTEM SHUTDOWN <<<" << endl;
    hdd.Stop();
    ram.ClearMemory();
    ram.AnalysisMemory();
    video.FarewellMessage();
    drive.ResetPosition();
    psu.StopPowerToVideoCard();
    psu.StopPowerToRAM();
    psu.StopPowerToOpticalDrive();
    psu.StopPowerToHDD();
    sensors.CheckVolt();
    psu.Shutdown();
    cout << ">>> SYSTEM POWERED OFF <<<\n"
         << endl;
  }
};
int main()
{
  ComputerFacade computer;
  computer.BeginWork();
  cout << "[ User is working on the computer... ]" << endl
       << endl;
  computer.EndWork();
}
