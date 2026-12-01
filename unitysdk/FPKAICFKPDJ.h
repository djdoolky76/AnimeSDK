#pragma once
#include "unitysdk/unitysdk.h"

#define FPKAICFKPDJ_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1F9D34E0)
#define FPKAICFKPDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D3530)

inline static constexpr unsigned int FPKAICFKPDJ_TypeDefinitionIndex = 98242;

class FPKAICFKPDJ
{
public:
	::System::Int32 AOHEMGBKEEL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPKAICFKPDJ__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPKAICFKPDJ_EOLKHKMLBPG_OFFSET))(this);
	}
};
