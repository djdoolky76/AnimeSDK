#pragma once
#include "unitysdk/unitysdk.h"

#define EJJPNAJNEKJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D4AC70)
#define EJJPNAJNEKJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D4ADD0)
#define EJJPNAJNEKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16D4ADB0)

inline static constexpr unsigned int EJJPNAJNEKJ_TypeDefinitionIndex = 72341;

class EJJPNAJNEKJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJPNAJNEKJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJPNAJNEKJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJPNAJNEKJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
