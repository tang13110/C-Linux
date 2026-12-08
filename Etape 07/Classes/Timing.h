#ifndef TIMING
#define TIMING

#include <stdlib.h>
#include <iostream>
#include <string.h>
#include "Time.h"
#include "TimingException.h"
using namespace std;

namespace planning {
	class Timing
	{
		friend ostream& operator<<(ostream& s, const Timing& tmg);
		friend istream& operator>>(istream& s, Timing& tmg);

		private:
			string day;
			Time start, duration;

			int compTiming(const Timing& tmg) const;
			int posDays(const string& day) const;		
		public:

			//---Variables constantes---//
			static const string MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY, SUNDAY;
			
			//---Constructeurs---//
			Timing();
			Timing(const string d, const Time& strt, const Time& drt);
			Timing(const Timing& a);

			//---Destructeurs---//
			~Timing();

			//---set et get---//
			void setDay(const string d); //par référence + const
			void setStart(const Time& strt);
			void setDuration(const Time& drt);

			const string getDay () const;
			Time getStart() const;
			Time getDuration() const;
			int operator>(const Timing& tmg) const;
			int operator<(const Timing& tmg) const;
			int operator==(const Timing& tmg) const;
			//faire l'opérateur égal

			//---méthodes---//
			void display();
			string toString();
	};
}
#endif