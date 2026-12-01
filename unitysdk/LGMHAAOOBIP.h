#pragma once
#include "unitysdk/unitysdk.h"

#define LGMHAAOOBIP_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1F4B2FC0)
#define LGMHAAOOBIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4B3010)

inline static constexpr unsigned int LGMHAAOOBIP_TypeDefinitionIndex = 97595;

class LGMHAAOOBIP
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x28
	::System::Int32 AIHLHJCGFML; // 0x2C
	::System::Int32 ABNJALBKMDJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMHAAOOBIP__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGMHAAOOBIP_EOLKHKMLBPG_OFFSET))(this);
	}
};
