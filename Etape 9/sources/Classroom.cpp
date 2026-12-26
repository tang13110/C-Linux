#include "Classroom.h"

	//Constructeurs//
	Classroom::Classroom():Schedulable(){
		#ifdef DEBUG
		cout << "---Classroom constructeur par défaut" << endl;
		#endif
		setSeatingCapacity(0);
		setName("---");
	};

	Classroom::Classroom(int num, const string& name, int seat):Schedulable(num){
		#ifdef DEBUG
		cout << "---Classroom constructeur d'initialisation" << endl;
		#endif
		setSeatingCapacity(seat);
		setName(name);
	};

	Classroom::Classroom(const Classroom& a):Schedulable(a){
		#ifdef DEBUG
		cout << "---Classroom constructeur de copie" << endl;
		#endif
		setSeatingCapacity(a.seatingCapacity);
		setName(a.name);
	};

	//Destructeurs//
	Classroom::~Classroom(){
		#ifdef DEBUG
		cout << "---Classroom destructeur par défaut" << endl;
		#endif
	};

	//Set et Get//
	void Classroom::setName(const string& nm){
		name = nm;
	};

	void Classroom::setSeatingCapacity(int seat){
		seatingCapacity = seat;
	};

	string Classroom::getName() const{return name;};

	int Classroom::getSeatingCapacity() const{
		return seatingCapacity;
	};

	//Méthodes//
	string Classroom::toString() const{
		return name+"("+to_string(seatingCapacity)+")";
	};

	string Classroom::tuple() const{
		return to_string(id)+";"+name+"("+to_string(seatingCapacity)+")";
	};

	Classroom& Classroom::operator=(const Classroom& clsrm){
		setId(clsrm.getId());
		setName(clsrm.getName());
		setSeatingCapacity(clsrm.getSeatingCapacity());
		return (*this);
	};

	bool Classroom::operator<(const Classroom& clsrm) const {
		return name < clsrm.name;
	};

	//Méthodes amies//
	ostream& operator<<(ostream& s, const Classroom& clsrm){
		s << "<Classroom>\n"
		<< "<id>\n"
		<< to_string(clsrm.id) << endl 
		<< "</id>\n"
		<< "<name>\n"
		<< clsrm.name << endl
		<< "</name>\n"
		<< "<seatingCapacity>\n"
		<< to_string(clsrm.seatingCapacity) << endl
		<< "</seatingCapacity>\n"
		<< "</Classroom>";
		return s;
	};

	istream& operator>>(istream& s, Classroom& clsrm){
		string oubliettes;
		string ID, NAME, SEATING;
		getline(s,oubliettes);
		getline(s,oubliettes);
		getline(s,ID);
		getline(s,oubliettes);
		getline(s,oubliettes);
		getline(s,NAME);
		getline(s,oubliettes);
		getline(s,oubliettes);
		getline(s,SEATING);
		getline(s,oubliettes);
		getline(s,oubliettes);
		clsrm.id = stoi(ID);
		clsrm.name = NAME;
		clsrm.seatingCapacity = stoi(SEATING);
		return s;
	};