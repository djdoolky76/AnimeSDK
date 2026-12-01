#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIDEADJBBLD.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CGJHDHCKCCK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x167B5180)
#define CGJHDHCKCCK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x167B50F0)
#define CGJHDHCKCCK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x167B5560)
#define CGJHDHCKCCK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x167B5500)
#define CGJHDHCKCCK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x167B5290)
#define CGJHDHCKCCK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x167B5310)
#define CGJHDHCKCCK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x167B59C0)
#define CGJHDHCKCCK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x167B5280)
#define CGJHDHCKCCK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x167B5810)
#define CGJHDHCKCCK__CTOR_OFFSET UNITYSDK_OFFSET(0x167B5800)

inline static constexpr unsigned int CGJHDHCKCCK_TypeDefinitionIndex = 88662;

class CGJHDHCKCCK : public ::OIDEADJBBLD
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* IKIDCCLEGKD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJHDHCKCCK__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::OIDEADJBBLD* DFKGBHLNJNB()
	{
		return ((::OIDEADJBBLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CGJHDHCKCCK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CGJHDHCKCCK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CGJHDHCKCCK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CGJHDHCKCCK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CGJHDHCKCCK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
