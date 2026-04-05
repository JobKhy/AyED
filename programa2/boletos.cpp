#include <iostream>
#include <fstream>
#include <queue>
#include <string>
#include <sstream>

using namespace std;

struct Client
{
 string _id;
 int stars, tickets;
};

int main()
{

 queue<Client> Q5Stars, Q4Stars, Q3Stars;
 int available;

 ifstream file("clientes.txt");
 if (!file)
 {
  cout << "No hay archivo" << endl;
  return 1;
 }

 cin >> available;

 if (available <= 0 || available > 400)
 {
  cout << "Ingresa una cantidad valida";
  return 0;
 }

 string line;
 while (getline(file, line))
 {
  if (line.empty())
   continue;

  Client cl;

  stringstream ss(line);

  getline(ss, cl._id, ',');
  string stars, tickets;
  getline(ss, stars, ',');
  getline(ss, tickets, ',');
  cl.stars = stoi(stars);
  cl.tickets = stoi(tickets);

  switch (cl.stars)
  {
  case 5:
   Q5Stars.push(cl);
   break;
  case 4:
   Q4Stars.push(cl);

   break;

  default:
   Q3Stars.push(cl);

   break;
  }
 }
 file.close();

 while (!Q5Stars.empty())
 {
  available -= Q5Stars.front().tickets;
  Q5Stars.pop();
 }

 while (!Q4Stars.empty())
 {
  available -= Q4Stars.front().tickets;
  Q4Stars.pop();
 }

 while (!Q3Stars.empty())
 {
  Client cl = Q3Stars.front();
  if (cl._id == "AQUI_ESTOY")
  {
   if (cl.tickets <= available)
   {
    cout << "Alcanzas todos tus boletos";
   }
   else if (available <= 0)
   {
    cout << "No alcanzas boletos";
   }
   else
   {
    cout << "Solo alcanzas " << available << " boletos";
   }

   return 0;
  }
  else
  {

   available -= cl.tickets;
   Q3Stars.pop();
  }
 }
}