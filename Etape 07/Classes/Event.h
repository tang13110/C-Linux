#ifndef EVENT
#define EVENT

#include <stdlib.h>
#include <iostream>
#include <string.h>
#include "Timing.h"
#include "TimingException.h"
using namespace std;

namespace planning {
  class Event
  {
    friend ostream& operator<<(ostream& s, const Event& vnt);
    friend istream& operator>>(istream& s, Event& vnt);

    private:
      int code;
      char* title;
      Timing* timing;

    public:

      //---Constructeurs---//
      Event(); 
      Event(int a, const char* t);
      Event(const Event&a);
      
      //---Destructeurs---//
      ~Event();

      //---Set et Get---//
      void setCode(int a);
      void setTitle(const char* t);
      void setTiming(const Timing&);

      int getCode() const;
      const char* getTitle() const;
      Timing getTiming() const;

      //---Méthodes---//
      void display() const;
      string toString();

      //---Variables statiques---//
      static int currentCode;
  };

}

#endif