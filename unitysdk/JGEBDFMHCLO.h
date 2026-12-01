#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JGEBDFMHCLO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18EF7640)
#define JGEBDFMHCLO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18EF75B0)
#define JGEBDFMHCLO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18EF73D0)
#define JGEBDFMHCLO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18EF7370)
#define JGEBDFMHCLO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18EF7750)
#define JGEBDFMHCLO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18EF77D0)
#define JGEBDFMHCLO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18EF7B80)
#define JGEBDFMHCLO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18EF7740)
#define JGEBDFMHCLO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18EF79D0)
#define JGEBDFMHCLO__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF79C0)

inline static constexpr unsigned int JGEBDFMHCLO_TypeDefinitionIndex = 94376;

class JGEBDFMHCLO : public ::HOIFMLPFFMC
{
public:
	::System::String* GFKNPJPGEJG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEBDFMHCLO__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JGEBDFMHCLO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JGEBDFMHCLO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JGEBDFMHCLO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JGEBDFMHCLO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JGEBDFMHCLO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
