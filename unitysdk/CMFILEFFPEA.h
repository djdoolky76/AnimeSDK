#pragma once
#include "unitysdk/unitysdk.h"

#define CMFILEFFPEA_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1E819A10)
#define CMFILEFFPEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E819A60)

inline static constexpr unsigned int CMFILEFFPEA_TypeDefinitionIndex = 97248;

class CMFILEFFPEA
{
public:
	::System::Int32 AOHEMGBKEEL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFILEFFPEA__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFILEFFPEA_EOLKHKMLBPG_OFFSET))(this);
	}
};
