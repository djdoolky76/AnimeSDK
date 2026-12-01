#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define CMGJHMOKGKN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x103EF0C0)
#define CMGJHMOKGKN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x103EF060)
#define CMGJHMOKGKN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x103EECC0)
#define CMGJHMOKGKN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x103EED40)
#define CMGJHMOKGKN__CTOR_OFFSET UNITYSDK_OFFSET(0x103EF3F0)

inline static constexpr unsigned int CMGJHMOKGKN_TypeDefinitionIndex = 39844;

class CMGJHMOKGKN : public ::System::Object
{
public:
	::System::Int32 NOIBMFMJHLC; // 0x10
	::System::Int32 CLNKAKKJGIA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMGJHMOKGKN__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CMGJHMOKGKN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMGJHMOKGKN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CMGJHMOKGKN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMGJHMOKGKN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
