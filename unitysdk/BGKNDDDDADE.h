#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGGEOAOKHLF.h"

#define BGKNDDDDADE_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1FC8E410)
#define BGKNDDDDADE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC8E460)

inline static constexpr unsigned int BGKNDDDDADE_TypeDefinitionIndex = 98198;

class BGKNDDDDADE
{
public:
	::System::Int32 AOHEMGBKEEL; // 0x28
	::LGGEOAOKHLF KHLGBBCGAAP; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKNDDDDADE__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKNDDDDADE_EOLKHKMLBPG_OFFSET))(this);
	}
};
