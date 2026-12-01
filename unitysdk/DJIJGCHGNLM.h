#pragma once
#include "unitysdk/unitysdk.h"

#define DJIJGCHGNLM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15BC4820)
#define DJIJGCHGNLM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15BC49C0)
#define DJIJGCHGNLM__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC4960)

inline static constexpr unsigned int DJIJGCHGNLM_TypeDefinitionIndex = 63413;

class DJIJGCHGNLM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIJGCHGNLM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIJGCHGNLM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJIJGCHGNLM_BNAEBGCGAEL_OFFSET))(this);
	}
};
