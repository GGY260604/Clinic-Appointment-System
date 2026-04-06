#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include "PatientManager.h"
#include "AppointmentManager.h"
#include "Queue.h"
#include <fstream>
#include <vector>
#include <sstream>
#include <string>

class FileHandler {
public:
    static void savePatients(const PatientManager& pm, const std::string& filename);
    static void loadPatients(PatientManager& pm, const std::string& filename);
    
    static void saveAppointments(const AppointmentManager& am, const std::string& filename);
    static void loadAppointments(AppointmentManager& am, const std::string& filename);
    
    static void saveQueue(const Queue& queue, const std::string& filename);
    static void loadQueue(Queue& queue, const std::string& filename); 
    
    static std::string getCurrentDate();
};

#endif