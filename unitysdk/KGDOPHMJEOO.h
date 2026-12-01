#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEELMJKJIPL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define KGDOPHMJEOO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14AD3910)
#define KGDOPHMJEOO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14AD38B0)
#define KGDOPHMJEOO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14AD34A0)
#define KGDOPHMJEOO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14AD3520)
#define KGDOPHMJEOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD3B80)

inline static constexpr unsigned int KGDOPHMJEOO_TypeDefinitionIndex = 55843;

class KGDOPHMJEOO : public ::System::Object
{
public:
	::GEELMJKJIPL IDOJPNHFELM; // 0x10
	::System::Int32 GFNIGGGBOFK; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDOPHMJEOO__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KGDOPHMJEOO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KGDOPHMJEOO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KGDOPHMJEOO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KGDOPHMJEOO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
