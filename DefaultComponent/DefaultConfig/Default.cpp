/********************************************************************
	Rhapsody	: 10.0.1 
	Login		: LabPOIO-11
	Component	: DefaultComponent 
	Configuration 	: DefaultConfig
	Model Element	: Default
//!	Generated Date	: Mon, 18, May 2026  
	File Path	: DefaultComponent/DefaultConfig/Default.cpp
*********************************************************************/

//#[ ignore
#define NAMESPACE_PREFIX
//#]

//## auto_generated
#include "Default.h"
//## auto_generated
#include "BramaWjaz.h"
//## auto_generated
#include "Odbiornik.h"
//#[ ignore
#define otwieranie_SERIALIZE OM_NO_OP

#define otwieranie_UNSERIALIZE OM_NO_OP

#define otwieranie_CONSTRUCTOR otwieranie()

#define zamykanie_SERIALIZE OM_NO_OP

#define zamykanie_UNSERIALIZE OM_NO_OP

#define zamykanie_CONSTRUCTOR zamykanie()

#define click_SERIALIZE OM_NO_OP

#define click_UNSERIALIZE OM_NO_OP

#define click_CONSTRUCTOR click()

#define get_pozycja_SERIALIZE OM_NO_OP

#define get_pozycja_UNSERIALIZE OM_NO_OP

#define get_pozycja_CONSTRUCTOR get_pozycja()

#define otworz_SERIALIZE OM_NO_OP

#define otworz_UNSERIALIZE OM_NO_OP

#define otworz_CONSTRUCTOR otworz()

#define zamknij_SERIALIZE OM_NO_OP

#define zamknij_UNSERIALIZE OM_NO_OP

#define zamknij_CONSTRUCTOR zamknij()
//#]

//## package Default


#ifdef _OMINSTRUMENT
static void serializeGlobalVars(AOMSAttributes* /* aomsAttributes */);

IMPLEMENT_META_PACKAGE(Default, Default)

static void serializeGlobalVars(AOMSAttributes* /* aomsAttributes */) {
}
#endif // _OMINSTRUMENT

//## event otwieranie()
otwieranie::otwieranie() {
    NOTIFY_EVENT_CONSTRUCTOR(otwieranie)
    setId(otwieranie_Default_id);
}

bool otwieranie::isTypeOf(const short id) const {
    return (otwieranie_Default_id==id);
}

IMPLEMENT_META_EVENT_P(otwieranie, Default, Default, otwieranie())

//## event zamykanie()
zamykanie::zamykanie() {
    NOTIFY_EVENT_CONSTRUCTOR(zamykanie)
    setId(zamykanie_Default_id);
}

bool zamykanie::isTypeOf(const short id) const {
    return (zamykanie_Default_id==id);
}

IMPLEMENT_META_EVENT_P(zamykanie, Default, Default, zamykanie())

//## event click()
click::click() {
    NOTIFY_EVENT_CONSTRUCTOR(click)
    setId(click_Default_id);
}

bool click::isTypeOf(const short id) const {
    return (click_Default_id==id);
}

IMPLEMENT_META_EVENT_P(click, Default, Default, click())

//## event get_pozycja()
get_pozycja::get_pozycja() {
    NOTIFY_EVENT_CONSTRUCTOR(get_pozycja)
    setId(get_pozycja_Default_id);
}

bool get_pozycja::isTypeOf(const short id) const {
    return (get_pozycja_Default_id==id);
}

IMPLEMENT_META_EVENT_P(get_pozycja, Default, Default, get_pozycja())

//## event otworz()
otworz::otworz() {
    NOTIFY_EVENT_CONSTRUCTOR(otworz)
    setId(otworz_Default_id);
}

bool otworz::isTypeOf(const short id) const {
    return (otworz_Default_id==id);
}

IMPLEMENT_META_EVENT_P(otworz, Default, Default, otworz())

//## event zamknij()
zamknij::zamknij() {
    NOTIFY_EVENT_CONSTRUCTOR(zamknij)
    setId(zamknij_Default_id);
}

bool zamknij::isTypeOf(const short id) const {
    return (zamknij_Default_id==id);
}

IMPLEMENT_META_EVENT_P(zamknij, Default, Default, zamknij())

/*********************************************************************
	File Path	: DefaultComponent/DefaultConfig/Default.cpp
*********************************************************************/
