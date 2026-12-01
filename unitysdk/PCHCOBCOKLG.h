#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PCHCOBCOKLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x884820)
#define PCHCOBCOKLG__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int PCHCOBCOKLG_TypeDefinitionIndex = 80595;

struct alignas(4) PCHCOBCOKLG
{
	::System::Int32 EAHOOCJNEFE; // 0x10

	::System::Void _ctor(::System::Int32 EPDIFINCOBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PCHCOBCOKLG__CTOR_OFFSET))(this, EPDIFINCOBN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCHCOBCOKLG_DISPOSE_OFFSET))(this);
	}
};
