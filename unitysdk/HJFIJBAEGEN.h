#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define HJFIJBAEGEN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x88DDD0)
#define HJFIJBAEGEN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x88DD70)
#define HJFIJBAEGEN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x88DCE0)
#define HJFIJBAEGEN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x88DDE0)

inline static constexpr unsigned int HJFIJBAEGEN_TypeDefinitionIndex = 50583;

struct alignas(4) HJFIJBAEGEN
{
	::System::UInt32 LFBLJKLIIMK; // 0x10

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HJFIJBAEGEN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HJFIJBAEGEN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HJFIJBAEGEN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HJFIJBAEGEN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
