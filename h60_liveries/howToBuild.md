Neue Liveries zur Kooperation hinterlegen:
- neuen Ornder unter `work` anlegen
- Datein reinschmeißen

Neue liveries in den Mod einbinden:
- einen neuen ordner unter `src/my_unit_skins/data/` anlegen
- die unter `work` liegenden Texturen zu `.paa` konvertieren und im neuen Unterordner von `src/my_unit_skins/data/` speichern
- den teil `class TF205_hh60g { ... }'` in der `src/my_unit_skins/config.cpp` duplizieren
- unter `textures[] = { ... \` auf die neuen Liveries aus dem neuen order verweisen


Mod builden um zu testen
- Arma 3 Tools auf Steam installieren
- Im Start-Menü davon "Addon Builder" auswählen
- einen `h60_liveries/build/@my_unit_skins/addons`-ordner anlegen
- Im Addon Builder mit folgenden Einstellungen builden:
    - Addon Source Directory: ....WASAUCHIMMER.../h60_liveries/src/my_unit_skins
    - Destination directory: ....WASAUCHIMMER.../h60_liveries/build/@my_unit_skins/addons
    - Addon Prefix (Options): my_unit_skins
    - Path to project folder (Options)	...WASAUCHIMMER.../h60_liveries/src/my_unit_skins
- Den @my_unit_skins ordner als lokalen Mod laden 
    (einfach in den Arma 3 game ordner kopierne wo auch die anderen custom Mods liegen)
