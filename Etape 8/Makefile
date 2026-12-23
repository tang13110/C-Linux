WAY=./Classes/
OBJ=$(WAY)Time.o $(WAY)Event.o $(WAY)Timing.o $(WAY)Professor.o $(WAY)Group.o $(WAY)Schedulable.o $(WAY)Classroom.o $(WAY)Exception.o $(WAY)TimeException.o $(WAY)TimingException.o $(WAY)XmlFileSerializerException.o $(WAY)Timetable.o
DEBUG=-D DEBUG

Test8: Test8a.cpp Event.o Time.o Timing.o Schedulable.o Professor.o Group.o Classroom.o Exception.o TimeException.o TimingException.o XmlFileSerializerException.o Timetable.o
	g++ Test8a.cpp $(OBJ) -I ./Classes -o Test8 

Event.o: $(WAY)Event.cpp $(WAY)Event.h
	g++ $(WAY)Event.cpp -c -o $(WAY)Event.o #$(DEBUG)

Time.o: $(WAY)Time.cpp $(WAY)Time.h
	g++ $(WAY)Time.cpp -c -o $(WAY)Time.o #$(DEBUG)

Timing.o: $(WAY)Timing.cpp $(WAY)Timing.h
	g++ $(WAY)Timing.cpp -c -o $(WAY)Timing.o #$(DEBUG)

Schedulable.o: $(WAY)Schedulable.cpp $(WAY)Schedulable.h
	g++ $(WAY)Schedulable.cpp -c -o $(WAY)Schedulable.o #$(DEBUG)

Professor.o: $(WAY)Professor.cpp $(WAY)Professor.h
	g++ $(WAY)Professor.cpp -c -o $(WAY)Professor.o #$(DEBUG)

Group.o: $(WAY)Group.cpp $(WAY)Group.h
	g++ $(WAY)Group.cpp -c -o $(WAY)Group.o #$(DEBUG)

Classroom.o: $(WAY)Classroom.cpp $(WAY)Classroom.h
	g++ $(WAY)Classroom.cpp -c -o $(WAY)Classroom.o #$(DEBUG)

Exception.o: $(WAY)Exception.cpp $(WAY)Exception.h
	g++ $(WAY)Exception.cpp -c -o $(WAY)Exception.o #$(DEBUG)

TimeException.o: $(WAY)TimeException.cpp $(WAY)TimeException.h
	g++ $(WAY)TimeException.cpp -c -o $(WAY)TimeException.o #$(DEBUG)

TimingException.o: $(WAY)TimingException.cpp $(WAY)TimingException.h
	g++ $(WAY)TimingException.cpp -c -o $(WAY)TimingException.o #$(DEBUG)

XmlFileSerializerException.o: $(WAY)XmlFileSerializerException.cpp $(WAY)XmlFileSerializerException.h
	g++ $(WAY)XmlFileSerializerException.cpp -c -o $(WAY)XmlFileSerializerException.o #$(DEBUG)

Timetable.o: $(WAY)Timetable.cpp $(WAY)Timetable.h
	g++ $(WAY)Timetable.cpp -c -o $(WAY)Timetable.o

clean:
	rm -f $(OBJ) core

clobber: clean
	rm -f Test8
