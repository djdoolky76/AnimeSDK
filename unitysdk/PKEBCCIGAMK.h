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

#define PKEBCCIGAMK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1803EA40)
#define PKEBCCIGAMK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1803E980)
#define PKEBCCIGAMK_FFIIGJCBPKO_OFFSET UNITYSDK_OFFSET(0x1803F7C0)
#define PKEBCCIGAMK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1803F120)
#define PKEBCCIGAMK_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x1803F3D0)
#define PKEBCCIGAMK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1803F0C0)
#define PKEBCCIGAMK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1803EB50)
#define PKEBCCIGAMK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1803EBD0)
#define PKEBCCIGAMK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1803F4B0)
#define PKEBCCIGAMK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1803EB40)
#define PKEBCCIGAMK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1803F610)
#define PKEBCCIGAMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1803F4A0)

inline static constexpr unsigned int PKEBCCIGAMK_TypeDefinitionIndex = 74271;

class PKEBCCIGAMK : public ::JFLLPDNDAHK
{
public:
	::System::String* BIMJINBACKC; // 0x18
	::System::String* HLOPCIMMMLI; // 0x20
	::System::String* EEHGFBDDAEN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEBCCIGAMK__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_FNKEHDIOLIA_OFFSET))(this);
	}

	static ::PKEBCCIGAMK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PKEBCCIGAMK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::PKEBCCIGAMK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PKEBCCIGAMK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::ALMKJMHMOCO* FFIIGJCBPKO()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEBCCIGAMK_FFIIGJCBPKO_OFFSET))(this);
	}
};
