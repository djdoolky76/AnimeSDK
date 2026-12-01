#pragma once
#include "unitysdk/unitysdk.h"

#define HKMMIEENNGD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1305CC40)
#define HKMMIEENNGD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1305CD90)
#define HKMMIEENNGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1305CD80)

inline static constexpr unsigned int HKMMIEENNGD_TypeDefinitionIndex = 47560;

class HKMMIEENNGD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMMIEENNGD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMMIEENNGD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMMIEENNGD_BNAEBGCGAEL_OFFSET))(this);
	}
};
