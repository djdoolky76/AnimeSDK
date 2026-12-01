#pragma once
#include "unitysdk/unitysdk.h"

#define BLMNKAKHACP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13793F40)
#define BLMNKAKHACP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x137940A0)
#define BLMNKAKHACP__CTOR_OFFSET UNITYSDK_OFFSET(0x13794080)

inline static constexpr unsigned int BLMNKAKHACP_TypeDefinitionIndex = 95139;

class BLMNKAKHACP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMNKAKHACP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMNKAKHACP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLMNKAKHACP_BNAEBGCGAEL_OFFSET))(this);
	}
};
