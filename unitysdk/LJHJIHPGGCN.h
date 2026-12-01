#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define LJHJIHPGGCN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x89D0F0)
#define LJHJIHPGGCN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x89D060)
#define LJHJIHPGGCN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x89CFD0)
#define LJHJIHPGGCN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x89D0C0)

inline static constexpr unsigned int LJHJIHPGGCN_TypeDefinitionIndex = 75791;

struct alignas(4) LJHJIHPGGCN
{
	::UnityEngine::Vector2 KEEAOKKEBJL; // 0x10
	::UnityEngine::Vector2 EBCGBJJOGMC; // 0x18
	::System::Boolean GLJBCINLNGE; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single KNCHBANGCGA; // 0x24

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LJHJIHPGGCN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LJHJIHPGGCN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LJHJIHPGGCN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LJHJIHPGGCN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
