/*********************************************************************
	Rhapsody	: 10.0.1 
	Login		: LabPOIO-11
	Component	: DefaultComponent 
	Configuration 	: DefaultConfig
	Model Element	: Default
//!	Generated Date	: Mon, 18, May 2026  
	File Path	: DefaultComponent/DefaultConfig/Default.h
*********************************************************************/

#ifndef Default_H
#define Default_H

//## auto_generated
#include <oxf/oxf.h>
//## auto_generated
#include <aom/aom.h>
//## auto_generated
#include <oxf/event.h>
//## auto_generated
class BramaWjaz;

//## auto_generated
class Odbiornik;

//#[ ignore
#define otwieranie_Default_id 18601

#define zamykanie_Default_id 18602

#define click_Default_id 18603

#define get_pozycja_Default_id 18604

#define otworz_Default_id 18605

#define zamknij_Default_id 18606
//#]

//## package Default



//## event otwieranie()
class otwieranie : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedotwieranie;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    otwieranie();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedotwieranie : virtual public AOMEvent {
    DECLARE_META_EVENT(otwieranie)
};
//#]
#endif // _OMINSTRUMENT

//## event zamykanie()
class zamykanie : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedzamykanie;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    zamykanie();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedzamykanie : virtual public AOMEvent {
    DECLARE_META_EVENT(zamykanie)
};
//#]
#endif // _OMINSTRUMENT

//## event click()
class click : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedclick;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    click();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedclick : virtual public AOMEvent {
    DECLARE_META_EVENT(click)
};
//#]
#endif // _OMINSTRUMENT

//## event get_pozycja()
class get_pozycja : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedget_pozycja;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    get_pozycja();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedget_pozycja : virtual public AOMEvent {
    DECLARE_META_EVENT(get_pozycja)
};
//#]
#endif // _OMINSTRUMENT

//## event otworz()
class otworz : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedotworz;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    otworz();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedotworz : virtual public AOMEvent {
    DECLARE_META_EVENT(otworz)
};
//#]
#endif // _OMINSTRUMENT

//## event zamknij()
class zamknij : public OMEvent {
    ////    Friends    ////
    
public :

#ifdef _OMINSTRUMENT
    friend class OMAnimatedzamknij;
#endif // _OMINSTRUMENT

    ////    Constructors and destructors    ////
    
    //## auto_generated
    zamknij();
    
    ////    Framework operations    ////
    
    //## statechart_method
    virtual bool isTypeOf(const short id) const;
};

#ifdef _OMINSTRUMENT
//#[ ignore
class OMAnimatedzamknij : virtual public AOMEvent {
    DECLARE_META_EVENT(zamknij)
};
//#]
#endif // _OMINSTRUMENT

#endif
/*********************************************************************
	File Path	: DefaultComponent/DefaultConfig/Default.h
*********************************************************************/
