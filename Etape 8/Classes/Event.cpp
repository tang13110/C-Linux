#include "Event.h"

namespace planning {

  //---Variables statiques---//

  int Event::currentCode = 1;
  
  //---Constructeurs---//

  Event::Event()
  {
  #ifdef DEBUG
    cout << ">>> Event: constructeur par defaut <<<" << endl;
  #endif
    code = 1;
    title = NULL;
    setTitle("---");
    timing = nullptr;
  };

  Event::Event(int a, const char* t){
  #ifdef DEBUG
    cout <<">>>Event: constructeur d'initialisation<<<" << endl;
  #endif
    setCode(a);
    title = NULL;
    setTitle(t);
    timing = nullptr;
  };

  Event::Event(const Event&a){
  #ifdef DEBUG      
    cout <<">>>Event: constructeur de copie<<<" << endl;
  #endif
    setCode(a.getCode());
    title = NULL;
    setTitle (a.getTitle());
    timing = nullptr;
    setTiming(a.getTiming());
  }; 

  //---Destructeur---//

  Event::~Event(){
  #ifdef DEBUG
    cout << ">>>Event : destructeur (" << code <<")<<<" << endl;
  #endif
    if (title) delete title;
    if (timing) delete timing;
  };

  //---Set et get---//

  void Event::setCode(int a){
    if (a < 1) return;
    code = a;
  };

  void Event::setTitle(const char* t){
    if (t == NULL) return;
    if (title) delete title;
    title = new char[strlen(t)+1];
    strcpy(title, t);
  };

  void Event::setTiming(const Timing& Tmng){
    if (timing) delete timing;
    if(&Tmng != nullptr){
      timing = new Timing(Tmng);
    };
  };

  int Event::getCode() const {return code;};

  const char* Event::getTitle() const {return title;};

  Timing Event::getTiming() const {
    if(timing == nullptr){throw(TimingException(TimingException::NO_TIMING));};
    return *timing;
  };

  //---Méthodes---//

  void Event::display() const{
    cout << "Event(" << code << ") : ";

    if (title == NULL){
      cout << "Pas de titre" << endl;
    }
    else{
      cout << title << endl;
    }

    if(timing == nullptr){
      cout << "Pas de timing" << endl;
    }
    else{
      timing->display();
    }
  };

  string Event::toString(){
    if (title == NULL && timing == nullptr){
      return to_string(code);
    }else{
      if(title == NULL){
        return to_string(code) + " " + timing->toString();
      }else{
        if(timing == nullptr){
          return to_string(code) + " " + title;
        }else{
          return to_string(code) + " " + title + " " + timing->toString();
        }
      }
    }
  };

  //---Méthodes AMIES---//

  ostream& operator<<(ostream& s, const Event& vnt){
    string charToString(vnt.title);
    s << "<Event>\n"
    << "<code>\n"
    << vnt.code << endl 
    << "</code>\n"
    << "<title>\n"
    << charToString << endl
    << "</title>\n";
    if(vnt.timing != nullptr){
      s << "<timing>\n"
      << *vnt.timing << endl
      << "</timing>\n";
    }
    s << "</Event>";
    return s;
  };

  istream& operator>>(istream& s, Event& vnt){
    string oubliettes;
    string CODE, TITLE;
    Timing timing;

    getline(s,oubliettes);
    getline(s,oubliettes);
    getline(s,CODE);
    getline(s,oubliettes);
    getline(s,oubliettes);
    getline(s, TITLE);
    getline(s,oubliettes);
    getline(s,oubliettes);
    if(oubliettes == "<timing>"){
      s >> timing;
      getline(s,oubliettes);
      getline(s,oubliettes);
      vnt.setTiming(timing);
    }

    vnt.setCode(stoi(CODE)); vnt.setTitle(TITLE.c_str());
    return s;
  };
}