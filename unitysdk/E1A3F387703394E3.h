#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define E1A3F387703394E3_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0xC764DB0)
#define E1A3F387703394E3__CTOR_OFFSET UNITYSDK_OFFSET(0xC764DA0)

inline static constexpr unsigned int E1A3F387703394E3_TypeDefinitionIndex = 14083;

struct alignas(4) E1A3F387703394E3
{
	::System::UInt32 AEBAADB699958DBA; // 0x10

	::System::Void _ctor(::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E1A3F387703394E3__CTOR_OFFSET))(this, F91819856C862CCF);
	}

	::System::UInt32 E3D5284A24BF5B98()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E1A3F387703394E3_E3D5284A24BF5B98_OFFSET))(this);
	}
};
