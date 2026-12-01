#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOEEMKPPMPH.h"

#define HGEPNFEONBI_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1FC9D260)
#define HGEPNFEONBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9D2B0)

inline static constexpr unsigned int HGEPNFEONBI_TypeDefinitionIndex = 97766;

class HGEPNFEONBI
{
public:
	::System::Int32 AOHEMGBKEEL; // 0x28
	::System::UInt32 GFPFJFEKAMI; // 0x2C
	::IOEEMKPPMPH DGFOBNEFJDO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEPNFEONBI__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGEPNFEONBI_EOLKHKMLBPG_OFFSET))(this);
	}
};
