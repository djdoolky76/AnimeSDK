#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JLMOBEIEGJH;

#define HMLHNCMIFBA_GKEAEFJBCCB_OFFSET UNITYSDK_OFFSET(0x877E60)
#define HMLHNCMIFBA_PHFDCLBKEJE_OFFSET UNITYSDK_OFFSET(0x877E70)

inline static constexpr unsigned int HMLHNCMIFBA_TypeDefinitionIndex = 83132;

struct alignas(4) HMLHNCMIFBA
{
	// static const ::System::Int32 PFFOPFHNMFM = -0x1; // 0x0
	::System::Int32 AOIHHJAFJFN; // 0x10
	::System::Int32 JLKKACFJOEP; // 0x14
	::System::Int32 IFMLICEEDFN; // 0x18
	::System::Int32 DAHDFGHHEMD; // 0x1C

	::JLMOBEIEGJH* GKEAEFJBCCB()
	{
		return ((::JLMOBEIEGJH*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLHNCMIFBA_GKEAEFJBCCB_OFFSET))(this);
	}

	::System::Boolean PHFDCLBKEJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLHNCMIFBA_PHFDCLBKEJE_OFFSET))(this);
	}
};
