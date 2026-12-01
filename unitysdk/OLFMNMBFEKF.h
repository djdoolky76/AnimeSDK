#pragma once
#include "unitysdk/unitysdk.h"

#define OLFMNMBFEKF_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1F9E9A30)
#define OLFMNMBFEKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E9A70)

inline static constexpr unsigned int OLFMNMBFEKF_TypeDefinitionIndex = 97727;

class OLFMNMBFEKF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFMNMBFEKF__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFMNMBFEKF_EOLKHKMLBPG_OFFSET))(this);
	}
};
