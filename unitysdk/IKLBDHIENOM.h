#pragma once
#include "unitysdk/unitysdk.h"

#define IKLBDHIENOM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x156132E0)
#define IKLBDHIENOM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15613480)
#define IKLBDHIENOM__CTOR_OFFSET UNITYSDK_OFFSET(0x15613420)

inline static constexpr unsigned int IKLBDHIENOM_TypeDefinitionIndex = 58930;

class IKLBDHIENOM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLBDHIENOM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLBDHIENOM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLBDHIENOM_BNAEBGCGAEL_OFFSET))(this);
	}
};
