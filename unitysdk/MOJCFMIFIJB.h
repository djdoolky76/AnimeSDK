#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MOJCFMIFIJB_DHBBGELNLHE_OFFSET UNITYSDK_OFFSET(0x64EC30)

inline static constexpr unsigned int MOJCFMIFIJB_TypeDefinitionIndex = 70062;

struct alignas(4) MOJCFMIFIJB
{
	::System::Int32 HBCJGJNHJEF; // 0x10

	::System::Int32 DHBBGELNLHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOJCFMIFIJB_DHBBGELNLHE_OFFSET))(this);
	}
};
