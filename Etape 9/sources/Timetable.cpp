#include "Timetable.h"
	
	Timetable Timetable::instance;

	//Constructeurs//
	Timetable::Timetable(){
		#ifdef DEBUG
		cout << "---Timetable constructeur par défaut" << endl;
		#endif
	};

	//Destructeurs//
	Timetable::~Timetable(){
		#ifdef DEBUG
		cout << "---Timetable destructeur par défaut" << endl;
		#endif
	};

	//méthodes//

	Timetable& Timetable::getInstance(){
		#ifdef DEBUG
			cout << "Entrée getInstance Timetable" << endl;
		#endif
			return instance;
	};

	//Classroom//
	int Timetable::addClassroom(const string& name,int seatingCapacity){
		Classroom Classroom(Schedulable::currentId, name, seatingCapacity);
		classrooms.insert(Classroom);
		Schedulable::currentId++;
		return Classroom.getId();
	};

	void Timetable::displayClassrooms() const{
		for(set<Classroom>::const_iterator it = classrooms.cbegin(); it !=classrooms.cend(); it++){
			cout << it->toString() << endl;
		}
	};

	Classroom Timetable::findClassroomByIndex(int index) const{
		auto it = classrooms.cbegin();
		advance(it, index);
		return *it;
	};
	
	Classroom Timetable::findClassroomById(int id) const{
		auto itRecherche = classrooms.cbegin(),
		itFin = classrooms.cend();
		Classroom nonTrouve;
		while(itRecherche != itFin){
			if(itRecherche->getId() == id){
				return *itRecherche;
			}
			itRecherche++;
		}
		return nonTrouve;
	};
	
	void Timetable::deleteClassroomByIndex(int index){
		auto it = classrooms.cbegin();
		advance(it, index);
		classrooms.erase(it);
	};

	void Timetable::deleteClassroomById(int id){
		auto itRecherche = classrooms.begin(),
		itFin = classrooms.end();
		Classroom nonTrouve;
		while(itRecherche != itFin){
			if(itRecherche->getId() == id){
				classrooms.erase(itRecherche);
				return;
			}
			itRecherche++;
		}
	};

	//Professor//
	int Timetable::addProfessor(const string& lastName,const string& firstName){
		Professor Professor(Schedulable::currentId, lastName, firstName);
		professors.insert(Professor);
		Schedulable::currentId++;
		return Professor.getId();
	};

	void Timetable::displayProfessors() const{
		for(set<Professor>::const_iterator it = professors.cbegin(); it !=professors.cend(); it++){
			cout << it->toString() << endl;
		}
	};

	Professor Timetable::findProfessorByIndex(int index) const{
		auto it = professors.cbegin();
		advance(it, index);
		return *it;
	};

	Professor Timetable::findProfessorById(int id) const{
		auto itRecherche = professors.cbegin(),
		itFin = professors.cend();
		Professor nonTrouve;
		while(itRecherche != itFin){
			if(itRecherche->getId() == id){
				return *itRecherche;
			}
			itRecherche++;
		}
		return nonTrouve;
	};

	void Timetable::deleteProfessorByIndex(int index){
		auto it = professors.cbegin();
		advance(it, index);
		professors.erase(it);
	};

	void Timetable::deleteProfessorById(int id){
		auto itRecherche = professors.begin(),
		itFin = professors.end();
		Professor nonTrouve;
		while(itRecherche != itFin){
			if(itRecherche->getId() == id){
				professors.erase(itRecherche);
				return;
			}
			itRecherche++;
		}
	};

	//Group//
	int Timetable::addGroup(const string& name){
		Group Group(Schedulable::currentId, name);
		groups.insert(Group);
		Schedulable::currentId++;
		return Group.getId();
	};

	void Timetable::displayGroups() const{
		for(set<Group>::const_iterator it = groups.cbegin(); it !=groups.cend(); it++){
			cout << it->toString() << endl;
		}
	};

	Group Timetable::findGroupByIndex(int index) const{
		auto it = groups.cbegin();
		advance(it, index);
		return *it;
	};

	Group Timetable::findGroupById(int id) const{
		auto itRecherche = groups.cbegin(),
		itFin = groups.cend();
		Group nonTrouve;
		while(itRecherche != itFin){
			if(itRecherche->getId() == id){
				return *itRecherche;
			}
			itRecherche++;
		}
		return nonTrouve;
	};

	void Timetable::deleteGroupByIndex(int index){
		auto it = groups.cbegin();
		advance(it, index);
		groups.erase(it);
	};

	void Timetable::deleteGroupById(int id){
		auto itRecherche = groups.begin(),
		itFin = groups.end();
		Group nonTrouve;
		while(itRecherche != itFin){
			if(itRecherche->getId() == id){
				groups.erase(itRecherche);
				return;
			}
			itRecherche++;
		}
	};