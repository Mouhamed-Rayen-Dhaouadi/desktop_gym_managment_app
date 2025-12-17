#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>

#include "callbacks.h"
#include "interface.h"
#include "support.h"






void
on_REQUESTS1_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_membres_clicked                     (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_equipmnet_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "adminhome");
login = create_geq ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_coach_clicked                       (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "adminhome");
login = create_gcoach ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}





void
on_logoutadmin_clicked                 (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "adminhome");
login = create_login ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_CONFIRM3_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_CANCEL3_activate                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_exitgcoach_clicked                  (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "gcoach");
login = create_adminhome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitgeq_clicked                     (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "geq");
login = create_adminhome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_logoutcoach_clicked                 (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *chome;
chome = lookup_widget(button, "coachhome");
login = create_login ();
gtk_widget_show (login);
gtk_widget_hide (chome);
}


void
on_loginbb_clicked                     (GtkButton       *button,
                                        gpointer         user_data)
{

GtkWidget *log, *entrymail, *entrypass, *dialog,*login;
    char email[50], pass[50];
    int role;
    login = lookup_widget(button, "login");
    entrymail = lookup_widget(GTK_WIDGET(button), "loginemail");
    entrypass = lookup_widget(GTK_WIDGET(button), "loginpassword");

    strcpy(email, gtk_entry_get_text(GTK_ENTRY(entrymail)));
    strcpy(pass,  gtk_entry_get_text(GTK_ENTRY(entrypass)));

    role = identification("passwords.txt", email, pass);

    if (role == 1) {
        log = create_adminhome();
        gtk_widget_show(log);
        gtk_widget_hide (login);
    }
    else if (role == 2) {
        log = create_coachhome();
        gtk_widget_show(log);
        gtk_widget_hide (login);
    }
    else if (role == 3) {
	log=create_membrehome();
        gtk_widget_show(log);
        gtk_widget_hide (login);
    }
    else if (role == 4) {
        dialog = gtk_message_dialog_new(
                    NULL,
                    GTK_DIALOG_MODAL,
                    GTK_MESSAGE_ERROR,
                    GTK_BUTTONS_OK,
                    "Email incorrect!"
                 );
        gtk_dialog_run(GTK_DIALOG(dialog));
        gtk_widget_destroy(dialog);
    }
    else if (role == 5) {
        dialog = gtk_message_dialog_new(
                    NULL,
                    GTK_DIALOG_MODAL,
                    GTK_MESSAGE_ERROR,
                    GTK_BUTTONS_OK,
                    "Password incorrect!"
                 );
        gtk_dialog_run(GTK_DIALOG(dialog));
        gtk_widget_destroy(dialog);
    }

}




void
on_alertstoequipment_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "alert");
login = create_geq ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_alertt_clicked                      (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "adminhome");
login = create_alert ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_alertstodashboard_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "alert");
login = create_adminhome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}



void
on_alertstocoach_clicked               (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "alert");
login = create_gcoach ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_openaddeq_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "geq");
login = create_addeq ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_openmodifyeq_clicked                (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "geq");
login = create_modifyeq ();
gtk_widget_show (login);
gtk_widget_hide (adhome);

}


void
on_exitmodifyeq_clicked                (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "modifyeq");
login = create_geq ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitaddeq_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "addeq");
login = create_geq ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitaddcoach_clicked                (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "addcoach");
login = create_gcoach ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitmodifycoach_clicked             (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "modifycoach");
login = create_gcoach ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_modifycoachh_clicked                (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "gcoach");
login = create_modifycoach ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_addcoachh_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "gcoach");
login = create_addcoach ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_reserveeq_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "coachhome");
login = create_reserveequipment ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_reservetodashboard_clicked          (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "reserveequipment");
login = create_coachhome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_lessons_clicked                     (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "adminhome");
login = create_glesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_openaddlesson_clicked               (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "glesson");
login = create_addlesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);

}


void
on_openmodifylesson_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "glesson");
login = create_modifylesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitglesson_clicked                 (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "glesson");
login = create_adminhome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitaddless_clicked                 (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "addlesson");
login = create_glesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitmodifyless_clicked              (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "modifylesson");
login = create_glesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_membre_clicked                      (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "adminhome");
login = create_gmembre1 ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_membresfromalerts_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "alert");
login = create_gmembre1 ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_lessonfromalerts_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "alert");
login = create_glesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitgmembre_clicked                 (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "gmembre1");
login = create_adminhome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);

}


void
on_openaddmembre_clicked               (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "gmembre1");
login = create_addmembre ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_openmodifymembre_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "gmembre1");
login = create_modifymembre ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitaddmembre_clicked               (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "addmembre");
login = create_gmembre1 ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}
void
on_exitmodifymembre_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "modifymembre");
login = create_gmembre1 ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_requesttt_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "coachhome");
login = create_requestsss ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_dashboardfromrequest_clicked        (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "requestsss");
login = create_coachhome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_reserveeqfromrequest_clicked        (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "requestsss");
login = create_reserveequipment ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_requestfromreserveeq_clicked        (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "reserveequipment");
login = create_requestsss ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}




void
on_logoutmdmbre_clicked                (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "membrehome");
login =create_login ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_requestcoach_clicked                (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "membrehome");
login =create_membrecoachrequest ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_dashboardfromcoachrequest_clicked   (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "membrecoachrequest");
login =create_membrehome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_inscriptionlessons_clicked          (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "membrehome");
login =create_inscriptioninlesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_inscriptionfromcoachrequest_clicked (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "membrecoachrequest");
login =create_inscriptioninlesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_dashboardfrominscriptionless_clicked
                                        (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "inscriptioninlesson");
login =create_membrehome ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_requestcoachfrominscrition_clicked  (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "inscriptioninlesson");
login =create_membrecoachrequest ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_statistiquecoach_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "gcoach");
login =create_statcoach ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_statistiqueequipment_clicked        (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "geq");
login =create_statequi ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_statistiquelesson_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "glesson");
login =create_statlesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_statistiquemembre_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "gmembre1");
login =create_statmembre ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitstateq_clicked                  (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "statequi");
login =create_geq ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitstatmembre_clicked              (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "statmembre");
login =create_gmembre1 ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitstatlesson_clicked              (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "statlesson");
login =create_glesson ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}


void
on_exitstatcoach_clicked               (GtkButton       *button,
                                        gpointer         user_data)
{
GtkWidget *login;
GtkWidget *adhome;
adhome = lookup_widget(button, "statcoach");
login =create_gcoach ();
gtk_widget_show (login);
gtk_widget_hide (adhome);
}




