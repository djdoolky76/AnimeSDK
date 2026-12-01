#pragma once
#include "unitysdk/unitysdk.h"

#define ICGKBMBENPJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16994C00)
#define ICGKBMBENPJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16994DA0)
#define ICGKBMBENPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16994D40)

inline static constexpr unsigned int ICGKBMBENPJ_TypeDefinitionIndex = 71192;

class ICGKBMBENPJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGKBMBENPJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGKBMBENPJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGKBMBENPJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
