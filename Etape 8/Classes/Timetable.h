#include <iostream>
#include <set>
using namespace std;
#include "Classroom.h"
#include "Professor.h"
#include "Group.h"

class Timetable
{
 	private:
 		Timetable();
		set<Classroom> classrooms;
		set<Professor> professors;
		set<Group> groups;
		Timetable(const Timetable&) = delete;
    	Timetable& operator=(const Timetable&) = delete;
    	static Timetable instance;

 	public:
		//Destructeur//
		 ~Timetable();

		//Méthodes//
		static Timetable& getInstance();

		//Classroom//
		int addClassroom(const string& name,int seatingCapacity);
		void displayClassrooms() const;
		Classroom findClassroomByIndex(int index) const;
		Classroom findClassroomById(int id) const;
		void deleteClassroomByIndex(int index);
		void deleteClassroomById(int id);

		//Professor//
		int addProfessor(const string& lastName,const string& firstName);
		void displayProfessors() const;
		Professor findProfessorByIndex(int index) const;
		Professor findProfessorById(int id) const;
		void deleteProfessorByIndex(int index);
		void deleteProfessorById(int id);

		//Group//
		int addGroup(const string& name);
		void displayGroups() const;
		Group findGroupByIndex(int index) const;
		Group findGroupById(int id) const;
		void deleteGroupByIndex(int index);
		void deleteGroupById(int id);
};
