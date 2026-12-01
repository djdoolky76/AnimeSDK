#pragma once
#include "unitysdk/unitysdk.h"

#define NBPDODDNIJE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12B9DA00)
#define NBPDODDNIJE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12B9DBA0)
#define NBPDODDNIJE__CTOR_OFFSET UNITYSDK_OFFSET(0x12B9DB40)

inline static constexpr unsigned int NBPDODDNIJE_TypeDefinitionIndex = 80638;

class NBPDODDNIJE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPDODDNIJE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPDODDNIJE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBPDODDNIJE_BNAEBGCGAEL_OFFSET))(this);
	}
};
