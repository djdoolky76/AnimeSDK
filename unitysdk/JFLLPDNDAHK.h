#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ALMKJMHMOCO;
class LODKMMPEDHL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JFLLPDNDAHK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19C2D070)
#define JFLLPDNDAHK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19C2D020)
#define JFLLPDNDAHK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19C2D490)
#define JFLLPDNDAHK_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x19C2D620)
#define JFLLPDNDAHK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19C2D430)
#define JFLLPDNDAHK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19C2D1E0)
#define JFLLPDNDAHK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19C2D260)
#define JFLLPDNDAHK_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x19C2D180)
#define JFLLPDNDAHK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19C2D670)
#define JFLLPDNDAHK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19C2D170)
#define JFLLPDNDAHK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19C2D740)
#define JFLLPDNDAHK__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2D660)

inline static constexpr unsigned int JFLLPDNDAHK_TypeDefinitionIndex = 80317;

class JFLLPDNDAHK : public ::System::Object
{
public:
	::System::String* NFNDBKHAGLD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLLPDNDAHK__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_FNKEHDIOLIA_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JFLLPDNDAHK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JFLLPDNDAHK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JFLLPDNDAHK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JFLLPDNDAHK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFLLPDNDAHK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
