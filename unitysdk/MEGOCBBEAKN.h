#pragma once
#include "unitysdk/unitysdk.h"

#define MEGOCBBEAKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159AB850)
#define MEGOCBBEAKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x159AB9B0)
#define MEGOCBBEAKN__CTOR_OFFSET UNITYSDK_OFFSET(0x159AB990)

inline static constexpr unsigned int MEGOCBBEAKN_TypeDefinitionIndex = 86200;

class MEGOCBBEAKN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGOCBBEAKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGOCBBEAKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEGOCBBEAKN_BNAEBGCGAEL_OFFSET))(this);
	}
};
