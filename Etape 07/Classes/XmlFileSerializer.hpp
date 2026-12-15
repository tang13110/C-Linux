#ifndef XmlFile
#define XmlFile

#include <stdlib.h>
#include <iostream>
#include <string.h>
#include <fstream>
#include "XmlFileSerializerException.h"
using namespace std;

template <typename T>
class XmlFileSerializer{
	private:
		fstream file;
		string fileName;
		char mode;
		string collectionName;

	public:
		//ATTENTION ! je dois rajouter les ref et les const//
		//---Variables constantes---//
			static const char READ, WRITE;

		//---Constructeurs---//
		XmlFileSerializer() = delete;
		XmlFileSerializer(const XmlFileSerializer& a) = delete; 
		XmlFileSerializer(const string &fn, char m, const string& cn = "entities");

		//---Destructeur---//
		~XmlFileSerializer();

		//---Méthodes---//
		const string getFilename() const;
		const string getCollectionName() const;
		bool isReadable();
		bool isWritable();
		void write(const T& val);
		T read();
		XmlFileSerializer& operator=(const XmlFileSerializer& Xml) = delete;
};

#include "XmlFileSerializer.ipp"

#endif 