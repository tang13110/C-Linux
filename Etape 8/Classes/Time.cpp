#include "Time.h"

namespace planning {
	//---Constructeurs---//

	Time::Time(){
		#ifdef DEBUG
			cout << "---Time constructeur par défaut" << endl;
		#endif
		hour = 0;
		minute = 0;
	};

	Time::Time(int h, int m){
		#ifdef DEBUG
			cout << "---Time constructeur d'initialisation" << endl;
		#endif
		setHour(h);
		setMinute(m);
	};

	Time::Time(int duree){
		#ifdef DEBUG
			cout << "---Time constructeur d'initialisation de durée" << endl;
		#endif
		durationToHour(duree);
	};

	Time::Time(const Time& copie){
		#ifdef DEBUG
			cout << "---Time constructeur de copie" << endl;
		#endif
		setHour(copie.getHour());
		setMinute(copie.getMinute());
	}

	//---Destructeurs---//

	Time::~Time(){
		#ifdef DEBUG
			cout << "---Time destructeur par défaut" << endl;
		#endif
	};

	//---Set et Get---//

	void Time::setHour(int h){
		if(h < 24 && h >= 0){
			hour = h;
		}
		else{
			throw TimeException(TimeException::INVALID_HOUR);
		}
	};
	
	void Time::setMinute(int m){
		if(m < 60 && m >= 0){
			minute = m;
		}
		else{
			throw TimeException(TimeException::INVALID_MINUTE);
		}
	}; 

	int Time::getHour() const noexcept{return hour;};

	int Time::getMinute() const noexcept{return minute;};

	Time& Time::operator=(const Time&tm) noexcept{
		setHour(tm.hour);
		setMinute(tm.minute);
		return(*this);
	};

	Time Time::operator+(int number) const noexcept{
		if(number < 0){
			Time copie(*this);
			return copie - (number * -1);
		}
		else{
			int total = minute + number + (hour * 60);
			return total;
		}
	};

	Time Time::operator+(const Time& tm) const noexcept{
		Time copie(*this);
		int totalMinutes = tm.hour * 60 + tm.minute;
		copie = copie + totalMinutes;
		return copie;
	};

	Time Time::operator-(int number) const noexcept{
		
		if(number < 0){
			Time copie(*this);
			return copie + (number * -1);
		}
		else{
				int res = minute + (hour * 60);
				res = res - number;
				return res;
			}
	};

	Time Time::operator-(const Time& tm) const noexcept{
		Time copie(*this);
		int totalMinutes = tm.hour * 60 + tm.minute;
		copie = copie - totalMinutes;
		return copie;
	};

	int Time::operator<(const Time& tm) const noexcept{
		return compTime(tm)==-1;
	};

	int Time::operator>(const Time& tm) const noexcept{
		return compTime(tm)==1;
	};

	int Time::operator==(const Time& tm) const noexcept{
		return compTime(tm)==0;
	};

	Time Time::operator++(){
		if((*this) > Time(23, 29)){
			throw TimeException(TimeException::OVERFLOW);
		}
		(*this) = (*this) + 30;
		return (*this);
	};

	Time Time::operator++(int pourDiff){
		if((*this) > Time(23, 29)){
			throw TimeException(TimeException::OVERFLOW);
		}
		(*this) = (*this) + 30;
		return (*this);
	};

	Time Time::operator--(){
		if((*this) < Time(0, 30)){
			throw TimeException(TimeException::OVERFLOW);
		}
		(*this) = (*this) - 30;
		return (*this);
	};

	Time Time::operator--(int pourDiff){
		if((*this) < Time(0, 30)){
			throw TimeException(TimeException::OVERFLOW);
		}
		(*this) = (*this) - 30;
		return (*this);
	};

	//méthodes//

	void Time::display() const noexcept{
		if(minute < 10){
			cout << hour << "h0" << minute << " ";
		}
		else{
			cout << hour << "h" << minute << " ";
		}
	};

	string Time::toString() noexcept{ 
		if(minute < 10){
			return to_string(hour) + "h0" + to_string(minute);
		}
		else{
			return to_string(hour) + "h" + to_string(minute);
		}
	};

	int Time::compTime(const Time& tm) const {
		if(hour < tm.hour) return -1;
		if(hour > tm.hour) return 1;
		if(minute < tm.minute) return -1;
		if(minute > tm.minute) return 1;
		return 0;
	};

	void Time::durationToHour(int duree){
		setHour(duree/60);
		setMinute(duree%60);
	};

	//Méthodes AMIES//

	Time operator+(int number, Time& tm){
		return tm + number;
	};

	Time operator-(int number, Time& tm){
		Time forNumber(number);	
		return forNumber - tm;
	};

	ostream& operator<<(ostream& s, const Time& tm){
		s << "<Time>\n"
		<< "<hour>\n"
		<< to_string(tm.hour) << endl 
		<< "</hour>\n"
		<< "<minute>\n"
		<< to_string(tm.minute) << endl
		<< "</minute>\n"
		<< "</Time>";
		return s;
	};

	istream& operator>>(istream& s, Time& tm){
		string oubliettes;
		string HEURE, MINUTE;
		getline(s,oubliettes);
		getline(s,oubliettes);
		getline(s,HEURE);
		getline(s,oubliettes);
		getline(s,oubliettes);
		getline(s,MINUTE);
		getline(s,oubliettes);
		getline(s,oubliettes);
		tm.setHour(stoi(HEURE));
		tm.setMinute(stoi(MINUTE));
		return s;
	};

}