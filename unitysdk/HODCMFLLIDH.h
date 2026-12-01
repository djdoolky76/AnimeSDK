#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIDEADJBBLD.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HODCMFLLIDH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19CEEC50)
#define HODCMFLLIDH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19CEEBC0)
#define HODCMFLLIDH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19CEF030)
#define HODCMFLLIDH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19CEEFD0)
#define HODCMFLLIDH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19CEED60)
#define HODCMFLLIDH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19CEEDE0)
#define HODCMFLLIDH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19CEF220)
#define HODCMFLLIDH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19CEED50)
#define HODCMFLLIDH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19CEF380)
#define HODCMFLLIDH__CTOR_OFFSET UNITYSDK_OFFSET(0x19CEF210)

inline static constexpr unsigned int HODCMFLLIDH_TypeDefinitionIndex = 45117;

class HODCMFLLIDH : public ::OIDEADJBBLD
{
public:
	::System::String* LEMBHHMDMBK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HODCMFLLIDH__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HODCMFLLIDH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::OIDEADJBBLD* DFKGBHLNJNB()
	{
		return ((::OIDEADJBBLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + HODCMFLLIDH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HODCMFLLIDH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HODCMFLLIDH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HODCMFLLIDH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HODCMFLLIDH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HODCMFLLIDH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HODCMFLLIDH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HODCMFLLIDH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HODCMFLLIDH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HODCMFLLIDH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HODCMFLLIDH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HODCMFLLIDH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
