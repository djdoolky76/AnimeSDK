#pragma once
#include "unitysdk/unitysdk.h"

#define DNGKGCIHAKA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x146358A0)
#define DNGKGCIHAKA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14635A20)
#define DNGKGCIHAKA__CTOR_OFFSET UNITYSDK_OFFSET(0x146359E0)

inline static constexpr unsigned int DNGKGCIHAKA_TypeDefinitionIndex = 73910;

class DNGKGCIHAKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGKGCIHAKA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGKGCIHAKA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNGKGCIHAKA_BNAEBGCGAEL_OFFSET))(this);
	}
};
