#pragma once
#include "unitysdk/unitysdk.h"

#define AOMCLLNMJMJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C591A0)
#define AOMCLLNMJMJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C59340)
#define AOMCLLNMJMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14C592E0)

inline static constexpr unsigned int AOMCLLNMJMJ_TypeDefinitionIndex = 76140;

class AOMCLLNMJMJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMCLLNMJMJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMCLLNMJMJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOMCLLNMJMJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
