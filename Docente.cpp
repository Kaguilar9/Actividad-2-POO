#include "Persona.cpp"
#include <iostream>

using namespace std;

class Docente : Persona{
	private :
		string codigo, nit, profesion;
		float salario;
		
	public :
	Docente(){
	}
	Docente(string c, string nom, string ape, string dir, int tel, string fn, bool gen, float sal) : Persona(c, nom, ape, dir, tel, fn, gen){
		salario = sal;
	}
	
	void setCui(string c){
		cui = c;
	}
	void setNombre(string nom){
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
	void setSalario(float sal){
		salario = sal;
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
	float getSalario(){
		return salario;
	}
	
	void leer(){
		cout << "CUI: " << cui << endl;
		cout << "Nombres: " << nombres << endl;
		cout << "Apllidos: " << apellidos << endl;
		cout << "Direccion: " << direccion << endl;
		cout << "Telefono: " << telefono << endl;
		cout << "Fecha de Nacimiento: " << fecha_nacimiento << endl;
		cout << "Genero: " << genero << endl;
		cout << "Salario: " << salario << endl;
	}
};
