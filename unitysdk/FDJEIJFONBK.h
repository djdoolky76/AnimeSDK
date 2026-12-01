#pragma once
#include "unitysdk/unitysdk.h"

#define FDJEIJFONBK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16CA1E50)
#define FDJEIJFONBK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16CA1FB0)
#define FDJEIJFONBK__CTOR_OFFSET UNITYSDK_OFFSET(0x16CA1F90)

inline static constexpr unsigned int FDJEIJFONBK_TypeDefinitionIndex = 48169;

class FDJEIJFONBK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJEIJFONBK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJEIJFONBK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJEIJFONBK_BNAEBGCGAEL_OFFSET))(this);
	}
};
