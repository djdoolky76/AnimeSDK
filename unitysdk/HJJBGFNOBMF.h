#pragma once
#include "unitysdk/unitysdk.h"

#define HJJBGFNOBMF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15CA6B40)
#define HJJBGFNOBMF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15CA6CE0)
#define HJJBGFNOBMF__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA6C80)

inline static constexpr unsigned int HJJBGFNOBMF_TypeDefinitionIndex = 94520;

class HJJBGFNOBMF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJBGFNOBMF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJBGFNOBMF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJJBGFNOBMF_BNAEBGCGAEL_OFFSET))(this);
	}
};
