#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ICJCKNMEEHI_JMFFLGOBGAB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x87AC40)
#define ICJCKNMEEHI_JMFFLGOBGAB__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int ICJCKNMEEHI_JMFFLGOBGAB_TypeDefinitionIndex = 68344;

struct alignas(4) ICJCKNMEEHI_JMFFLGOBGAB
{
	::System::UInt32 OJBOLFHKDPA; // 0x10

	::System::Void _ctor(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ICJCKNMEEHI_JMFFLGOBGAB__CTOR_OFFSET))(this, GJFHHEBPBIF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICJCKNMEEHI_JMFFLGOBGAB_DISPOSE_OFFSET))(this);
	}
};
