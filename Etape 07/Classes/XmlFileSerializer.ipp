//---Variables constantes---//
	template <typename T>
	const char XmlFileSerializer<T>::READ = 'R';

	template <typename T>
	const char XmlFileSerializer<T>::WRITE = 'W';

//---Constructeur---//
	template <typename T>
	XmlFileSerializer<T>::XmlFileSerializer(const string &fn, char m, const string& cn){
		#ifdef DEBUG
			cout << "---XML constructeur" << endl;
		#endif
		fileName = fn;
		mode = m;
		collectionName = cn;	
		if(mode == WRITE){
			file.open(fileName,ios::out);
  			file << "<?xml version=\"1.0\" encoding=\"UTF-8\"?>" << endl;
  			file << '<' << collectionName << '>' << endl;
		}else{
			if(mode == READ){
				string oubliettes;
				file.open(fileName,ios::in);
				if(!file.is_open()){throw XmlFileSerializerException(XmlFileSerializerException::FILE_NOT_FOUND);}
				getline(file, oubliettes);
				getline(file, collectionName);
				collectionName.erase(0, 1);
				collectionName.pop_back();
			}
		}
	};

//---Destructeur---//
	template<typename T>
	XmlFileSerializer<T>::~XmlFileSerializer(){
		#ifdef DEBUG
			cout << "---XML destructeur par défaut" << endl;
		#endif
			if(mode == WRITE){
				file << "</" << collectionName << '>' << endl;
			}
			file.close();
	};

//---Méthodes---//
	template<typename T>
	const string XmlFileSerializer<T>::getFilename() const {
		return fileName;
	};

	template<typename T>
	const string XmlFileSerializer<T>::getCollectionName() const {
		return collectionName;
	};

	template<typename T>
	bool XmlFileSerializer<T>::isReadable(){
		if(mode == READ){return true;}
		return false;
	};

	template<typename T>
	bool XmlFileSerializer<T>::isWritable(){
		if(mode == READ){return false;}
		return true;
	};

	template<typename T>
	void XmlFileSerializer<T>::write(const T& val){
		if(mode == READ){throw XmlFileSerializerException(XmlFileSerializerException::NOT_ALLOWED);}
		file << val << endl;
	};

	template<typename T>
	T XmlFileSerializer<T>::read(){
		string ligne;
		T comeBack;
		if(mode == WRITE){throw XmlFileSerializerException(XmlFileSerializerException::NOT_ALLOWED);}
		int pos = file.tellg();
		file >> ligne;
		if(ligne == "</" + (collectionName +'>')){throw XmlFileSerializerException(XmlFileSerializerException::END_OF_FILE);}
		file.seekg(pos);
		file >> comeBack;
		return comeBack;
	};