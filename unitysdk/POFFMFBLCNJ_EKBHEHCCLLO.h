#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define POFFMFBLCNJ_EKBHEHCCLLO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7D86A0)

inline static constexpr unsigned int POFFMFBLCNJ_EKBHEHCCLLO_TypeDefinitionIndex = 59604;

struct alignas(4) POFFMFBLCNJ_EKBHEHCCLLO
{
	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POFFMFBLCNJ_EKBHEHCCLLO_DISPOSE_OFFSET))(this);
	}
};
