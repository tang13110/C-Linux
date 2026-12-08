#include "XmlFileSerializerException.h"

namespace planning {

	//---Variables statiques---//
	const int XmlFileSerializerException::NOT_ALLOWED = 1, 
			XmlFileSerializerException::FILE_NOT_FOUND = 2, 
			XmlFileSerializerException::END_OF_FILE = 3;

	//---Constructeurs---//
	XmlFileSerializerException::XmlFileSerializerException():Exception(){
		#ifdef DEBUG
		cout << "---XmlFileSerializerException constructeur par défaut" << endl;
		#endif
		setCode(0);
	};

	XmlFileSerializerException::XmlFileSerializerException(const int c){
		#ifdef DEBUG
		cout << "---XmlFileSerializerException constructeur d'initialisation" << endl;
		#endif
		switch (c){
			case NOT_ALLOWED:
				setCode(NOT_ALLOWED);
				setMessage("Ce que tu fais n'est pas autorisé !");
				break;

			case FILE_NOT_FOUND:
				setCode(FILE_NOT_FOUND);
				setMessage("Fichier non trouvé !");
				break;

			case END_OF_FILE:
				setCode(END_OF_FILE);
				setMessage("Fin de fichier !");
				break;
		}
	};

	XmlFileSerializerException::XmlFileSerializerException(const XmlFileSerializerException& copie):Exception(copie){
		#ifdef DEBUG
		cout << "---XmlFileSerializerException constructeur par copie" << endl;
		#endif
		setCode(copie.code);
	};

	//---Destructeur---//
	XmlFileSerializerException::~XmlFileSerializerException(){
		#ifdef DEBUG
		cout << "---XmlFileSerializerException destructeur par défaut" << endl;
		#endif
	};

	//---Set et Get---//
	void XmlFileSerializerException::setCode(int c){code = c;};
	int XmlFileSerializerException::getCode() const {return code;};
	XmlFileSerializerException& XmlFileSerializerException::operator=(const XmlFileSerializerException& XmlXcpt){
		setMessage(XmlXcpt.getMessage());
		setCode(XmlXcpt.getCode());
		return *this;
	};
}