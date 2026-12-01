#pragma once
#include "unitysdk/unitysdk.h"

#define CFGMOKFKNKJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x126E9090)
#define CFGMOKFKNKJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x126E9230)
#define CFGMOKFKNKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x126E91D0)

inline static constexpr unsigned int CFGMOKFKNKJ_TypeDefinitionIndex = 79664;

class CFGMOKFKNKJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGMOKFKNKJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGMOKFKNKJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGMOKFKNKJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
