#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class AHPHGJCLHDJ;
class LODKMMPEDHL;

#define ICMPDEKNMMN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x8786E0)
#define ICMPDEKNMMN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x878680)
#define ICMPDEKNMMN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x8785F0)
#define ICMPDEKNMMN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x8786F0)

inline static constexpr unsigned int ICMPDEKNMMN_TypeDefinitionIndex = 54245;

struct alignas(8) ICMPDEKNMMN
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::UnityEngine::Vector3 FGDJKAMJKAA; // 0x1C
	::AHPHGJCLHDJ* GNMMNOADEPJ; // 0x28

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ICMPDEKNMMN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICMPDEKNMMN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICMPDEKNMMN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ICMPDEKNMMN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
