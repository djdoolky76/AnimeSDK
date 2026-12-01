#pragma once
#include "unitysdk/unitysdk.h"

#define MHFKEMGIKHC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D5FDC0)
#define MHFKEMGIKHC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D60110)
#define MHFKEMGIKHC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D5FF70)

inline static constexpr unsigned int MHFKEMGIKHC_TypeDefinitionIndex = 62095;

class MHFKEMGIKHC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFKEMGIKHC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFKEMGIKHC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFKEMGIKHC_BNAEBGCGAEL_OFFSET))(this);
	}
};
