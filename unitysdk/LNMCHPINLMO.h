#pragma once
#include "unitysdk/unitysdk.h"

#define LNMCHPINLMO_BCPJEPDBICJ_OFFSET UNITYSDK_OFFSET(0x14DC9790)
#define LNMCHPINLMO__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC9970)

inline static constexpr unsigned int LNMCHPINLMO_TypeDefinitionIndex = 92051;

class LNMCHPINLMO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMCHPINLMO__CTOR_OFFSET))(this);
	}

	::System::Void BCPJEPDBICJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMCHPINLMO_BCPJEPDBICJ_OFFSET))(this);
	}
};
