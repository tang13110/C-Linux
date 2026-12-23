#ifndef XMLEXCEPTION
#define XMLEXCEPTION

#include <stdlib.h>
#include <iostream>
#include <string.h>
#include "Exception.h"
using namespace std;

namespace planning {
	class XmlFileSerializerException : public Exception
	{
		private:
			int code;

		public:
			//---Variables statiques---//
			static const int NOT_ALLOWED, FILE_NOT_FOUND, END_OF_FILE;

			//---Constructeurs---//
			XmlFileSerializerException();
			XmlFileSerializerException(int c);
			XmlFileSerializerException(const XmlFileSerializerException& copie);

			//---Destructeur---//
			~XmlFileSerializerException();

			//---Set et Get---//
			void setCode(int c);
			int getCode() const;
			XmlFileSerializerException& operator=(const XmlFileSerializerException& XmlXcpt);
	};
}
#endif