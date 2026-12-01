#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class EJBLCNDLALE;

#define LPIJHJKDJOC_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D470)
#define LPIJHJKDJOC_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x7C5280)

inline static constexpr unsigned int LPIJHJKDJOC_TypeDefinitionIndex = 71988;

struct alignas(4) LPIJHJKDJOC
{
	::System::UInt32 CIIFIEPODPO; // 0x10

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIJHJKDJOC_JGJAKAFHLCD_OFFSET))(this);
	}

	::EJBLCNDLALE* LKFGEHPMPCB()
	{
		return ((::EJBLCNDLALE*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIJHJKDJOC_LKFGEHPMPCB_OFFSET))(this);
	}
};
