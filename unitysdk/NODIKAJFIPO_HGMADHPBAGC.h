#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NODIKAJFIPO_HGMADHPBAGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x64EE10)

inline static constexpr unsigned int NODIKAJFIPO_HGMADHPBAGC_TypeDefinitionIndex = 54660;

struct alignas(4) NODIKAJFIPO_HGMADHPBAGC
{
	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NODIKAJFIPO_HGMADHPBAGC_DISPOSE_OFFSET))(this);
	}
};
