#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DFNJHFJHOON_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19A0E3A0)
#define DFNJHFJHOON_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19A0E350)
#define DFNJHFJHOON_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19A0E0B0)
#define DFNJHFJHOON_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19A0E050)
#define DFNJHFJHOON_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19A0E510)
#define DFNJHFJHOON_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19A0E590)
#define DFNJHFJHOON_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x19A0E4B0)
#define DFNJHFJHOON_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19A0EB90)
#define DFNJHFJHOON_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19A0E4A0)
#define DFNJHFJHOON_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19A0EA40)
#define DFNJHFJHOON__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0EA30)

inline static constexpr unsigned int DFNJHFJHOON_TypeDefinitionIndex = 56485;

class DFNJHFJHOON : public ::System::Object
{
public:
	::System::String* BFCMANCIILK; // 0x10
	::System::Boolean NNOCNIFKLFN; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single HMBCOFLAEPE; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNJHFJHOON__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DFNJHFJHOON_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DFNJHFJHOON_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::DFNJHFJHOON* DFKGBHLNJNB()
	{
		return ((::DFNJHFJHOON*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNJHFJHOON_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNJHFJHOON_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNJHFJHOON_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DFNJHFJHOON_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DFNJHFJHOON* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DFNJHFJHOON*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DFNJHFJHOON_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DFNJHFJHOON* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DFNJHFJHOON*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DFNJHFJHOON_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DFNJHFJHOON_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DFNJHFJHOON_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
