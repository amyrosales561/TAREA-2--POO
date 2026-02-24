#include "Persona.cpp"
#include <iostream>
using namespace std;

class Docente : Persona{
	//atributos
	private : string codigo, nit, profesion;
				float salario;
		
	//constructor
	public :
	Docente (){
	}
	Docente (string cui,string nom, string ape, string dir, string fn, int tel, bool gen,string cod,string nit,string pro,float sal) : Persona(cui,nom,ape,dir,fn,tel,gen){
	codigo = cod;
	nit = nit;
	profesion = pro;
	salario = sal;			
	}
	
	//Metodos
	//Setter
	void setCodigo(string cod){codigo = cod;}
	void setNit(string nit){nit = nit;}
	void setProfesion(string pro){profesion = pro;}
	void setSalario(float sal){salario = sal;}
	void setCui(string cui){cui = cui;}
	void setNombres(string nom){nombres = nom;}
	void setApellidos(string ape){apellidos = ape;}
	void setDireccion(string dir){direccion = dir;}
	void setFechaNacimiento(string fn){fecha_nacimiento = fn;}
	void setTelefono(int tel){telefono = tel;}
	void setGenero(bool gen){genero = gen;}
	
	
	// Get
	string getCui () { return cui ; }
	string getNombres () { return nombres ; }
	string getApellidos () { return apellidos ; }
	string getDireccion () {return direccion;}
	string getFecha_nacimiento () { return fecha_nacimiento ;}	
	int getTelefono () {return telefono ;}
	bool getGenero () {return genero ;}
	string getCodigo () {return codigo;}
	string getNit () {return nit;}
	string getProfesion () {return profesion; }
	float getSalario () {return salario; }
		
		void leer () {
			
			cout<< "_____" <<endl;
			cout<<cui<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<fecha_nacimiento<<","<<telefono<<","<<genero<<profesion<<salario<<nit<<codigo<<endl;
		}
};

