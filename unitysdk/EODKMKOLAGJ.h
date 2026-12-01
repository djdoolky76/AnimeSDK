#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define EODKMKOLAGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7F7D00)
#define EODKMKOLAGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int EODKMKOLAGJ_TypeDefinitionIndex = 62972;

struct alignas(4) EODKMKOLAGJ
{
	::System::UInt32 EOEHGAPMLCP; // 0x10

	::System::Void _ctor(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EODKMKOLAGJ__CTOR_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKMKOLAGJ_DISPOSE_OFFSET))(this);
	}
};
