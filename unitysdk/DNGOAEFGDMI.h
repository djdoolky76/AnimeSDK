#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DNGOAEFGDMI_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x75D470)

inline static constexpr unsigned int DNGOAEFGDMI_TypeDefinitionIndex = 88519;

struct alignas(4) DNGOAEFGDMI
{
	::System::UInt32 CIIFIEPODPO; // 0x10

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGOAEFGDMI_JGJAKAFHLCD_OFFSET))(this);
	}
};
