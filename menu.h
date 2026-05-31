#ifndef MENU_H
#define MENU_H

#include "salle.h"
#include "reservation.h"

/* Boucle principale du menu :
   - chemin_salles          : ex "data/salles.cfg"
   - chemin_reservations    : ex "data/reservations.dat"
   - chemin_dossier_factures: ex "data/factures"
*/
void menu_principal(ListeSalles *ls,
                    ListeReservations *lr,
                    const char *chemin_salles,
                    const char *chemin_reservations,
                    const char *chemin_dossier_factures);

#endif /* MENU_H */
