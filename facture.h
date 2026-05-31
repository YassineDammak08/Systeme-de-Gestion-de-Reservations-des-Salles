#ifndef FACTURE_H
#define FACTURE_H

#include "reservation.h"
#include "salle.h"

/* Genere une facture texte pour une reservation CONFIRME.
   - r : reservation
   - salle : salle correspondante
   - dossier_factures : ex: "data/factures"
   Retourne 0 si OK, -1 si erreur.
*/
int generer_facture(const Reservation *r,
                    const Salle *salle,
                    const char *dossier_factures);

#endif /* FACTURE_H */
