#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFLLPDNDAHK.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ALMKJMHMOCO;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CBFGIBBFNIH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1B585B00)
#define CBFGIBBFNIH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1B585A60)
#define CBFGIBBFNIH_FFIIGJCBPKO_OFFSET UNITYSDK_OFFSET(0x1B586380)
#define CBFGIBBFNIH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B586060)
#define CBFGIBBFNIH_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x1B5862A0)
#define CBFGIBBFNIH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B586000)
#define CBFGIBBFNIH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B585C10)
#define CBFGIBBFNIH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B585C90)
#define CBFGIBBFNIH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1B5865C0)
#define CBFGIBBFNIH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1B585C00)
#define CBFGIBBFNIH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1B586410)
#define CBFGIBBFNIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1B586370)

inline static constexpr unsigned int CBFGIBBFNIH_TypeDefinitionIndex = 69170;

class CBFGIBBFNIH : public ::JFLLPDNDAHK
{
public:
	::System::String* KJBKJINBOGF; // 0x18
	::System::String* DKFBKMMNFLG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFGIBBFNIH__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_FNKEHDIOLIA_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FFIIGJCBPKO()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_FFIIGJCBPKO_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CBFGIBBFNIH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CBFGIBBFNIH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CBFGIBBFNIH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CBFGIBBFNIH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CBFGIBBFNIH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
