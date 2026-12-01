#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CHAEMFKAJIB_CEIJIHDKLAA_OFFSET UNITYSDK_OFFSET(0x7E5F50)

inline static constexpr unsigned int CHAEMFKAJIB_TypeDefinitionIndex = 42664;

struct alignas(4) CHAEMFKAJIB
{
	::System::UInt32 PKAOHBJMHKC; // 0x10
	::System::Boolean FHFNAEGIFJL; // 0x14
	::System::Boolean BBOIGFGOPCN; // 0x15

	::System::Boolean CEIJIHDKLAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHAEMFKAJIB_CEIJIHDKLAA_OFFSET))(this);
	}
};
