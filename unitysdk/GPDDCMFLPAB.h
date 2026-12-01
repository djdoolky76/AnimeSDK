#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define GPDDCMFLPAB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x77C150)
#define GPDDCMFLPAB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x77C0C0)
#define GPDDCMFLPAB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x77C030)
#define GPDDCMFLPAB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x77C120)

inline static constexpr unsigned int GPDDCMFLPAB_TypeDefinitionIndex = 55478;

struct alignas(4) GPDDCMFLPAB
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::UnityEngine::Vector3 FGDJKAMJKAA; // 0x1C

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPDDCMFLPAB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPDDCMFLPAB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GPDDCMFLPAB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPDDCMFLPAB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
