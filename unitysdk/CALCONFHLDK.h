#pragma once
#include "unitysdk/unitysdk.h"

class FLMBBCPMBMP;

#define CALCONFHLDK_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x18362560)
#define CALCONFHLDK_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x18362360)
#define CALCONFHLDK_LFFBOKOPAJL_OFFSET UNITYSDK_OFFSET(0x18362570)
#define CALCONFHLDK_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x18362250)
#define CALCONFHLDK__CTOR_OFFSET UNITYSDK_OFFSET(0x18362490)

inline static constexpr unsigned int CALCONFHLDK_TypeDefinitionIndex = 58984;

class CALCONFHLDK
{
public:
	::FLMBBCPMBMP* _ACLOFJLBIPM_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALCONFHLDK__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALCONFHLDK_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALCONFHLDK_EBKNDCDKOGD_OFFSET))(this);
	}

	::FLMBBCPMBMP* CBKACONHBPC()
	{
		return ((::FLMBBCPMBMP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CALCONFHLDK_CBKACONHBPC_OFFSET))(this);
	}

	::System::Void LFFBOKOPAJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALCONFHLDK_LFFBOKOPAJL_OFFSET))(this);
	}
};
