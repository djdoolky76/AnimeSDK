#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GAELIHBNOPM_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x82B660)

inline static constexpr unsigned int GAELIHBNOPM_TypeDefinitionIndex = 47280;

struct alignas(4) GAELIHBNOPM
{
	::System::Int32 JMCGPHMONMD; // 0x10
	::System::Int32 LEIGLCJELKK; // 0x14
	::System::Int32 NLIINCEFNPO; // 0x18

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAELIHBNOPM_PFNHGPFCJCD_OFFSET))(this);
	}
};
