#pragma once
#include "unitysdk/unitysdk.h"

#define GJFPHMEGCAK_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1F7D3D40)
#define GJFPHMEGCAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D3D90)

inline static constexpr unsigned int GJFPHMEGCAK_TypeDefinitionIndex = 97202;

class GJFPHMEGCAK
{
public:
	::System::Int32 AOHEMGBKEEL; // 0x28
	::System::UInt32 HJCGMCBJIIM; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFPHMEGCAK__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJFPHMEGCAK_EOLKHKMLBPG_OFFSET))(this);
	}
};
