#pragma once
#include "unitysdk/unitysdk.h"

#define ENCNKCBOCPO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17D003E0)
#define ENCNKCBOCPO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17D00540)
#define ENCNKCBOCPO__CTOR_OFFSET UNITYSDK_OFFSET(0x17D00520)

inline static constexpr unsigned int ENCNKCBOCPO_TypeDefinitionIndex = 53293;

class ENCNKCBOCPO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCNKCBOCPO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCNKCBOCPO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCNKCBOCPO_BNAEBGCGAEL_OFFSET))(this);
	}
};
