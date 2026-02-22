#include "Persona.cpp"
#include <iostream>

using namespace std;

class Estudiante : Persona{
	private :
		string carnet;
		
	Estudiante(){
	}
	Estudiante(string c, string nom, string ape, string dir, int tel, string fn, bool gen, string cnt) : Persona(c, nom, ape, dir, tel, fn, gen){
		carnet = cnt;
	}
	
	void setCui(string c){
		cui = c;
	}	
	void setNombres(string nom){
		nombres = nom;
	}
	void setApellidos(string ape){
		apellidos = ape;
	}
	void setDireccion(string dir){
		direccion = dir;
	}
	void setTelefono(int tel){
		telefono = tel;
	}
	void setFechaNacimiento(string fn){
		fecha_nacimiento = fn;
	}
	void setGenero(bool gen){
		genero = gen;
	}
	void setCarnet(string cnt){
		carnet = cnt;
	}
	
	string getCui(){
		return cui;
	}
	string getNombres(){
		return nombres;
	}
	string getApellidos(){
		return apellidos;
	}
	string getDireccion(){
		return direccion;
	}
	int getTelefono(){
		return telefono;
	}
	string getFechaNacimiento(){
		return fecha_nacimiento;
	}
	bool getGenero(){
		return genero;
	}
	string getCarnet(){
		return carnet;
	}
	
	void leer(){
		cout << "CUI: " << cui << endl;
		cout << "Nombres: " << nombres << endl;
		cout << "Apllidos: " << apellidos << endl;
		cout << "Direccion: " << direccion << endl;
		cout << "Telefono: " << telefono << endl;
		cout << "Fecha de Nacimiento: " << fecha_nacimiento << endl;
		cout << "Genero: " << genero << endl;
		cout << "Carnet: " << carnet << endl;
	}
};
