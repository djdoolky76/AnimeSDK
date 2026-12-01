#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define IENKKEOBFDL_KJABBKJFLND_OFFSET UNITYSDK_OFFSET(0x76D680)

inline static constexpr unsigned int IENKKEOBFDL_TypeDefinitionIndex = 92093;

struct alignas(4) IENKKEOBFDL
{
	::System::Int16 IBCFHHIGMCB; // 0x10
	::System::UInt16 MLDLEIANDKI; // 0x12
	::System::UInt32 INNHKAHGKCM; // 0x14
	::System::UInt32 EFPBJLADFIA; // 0x18

	::System::UInt32 KJABBKJFLND()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IENKKEOBFDL_KJABBKJFLND_OFFSET))(this);
	}
};
