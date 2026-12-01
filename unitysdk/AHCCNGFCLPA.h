#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define AHCCNGFCLPA__CTOR_OFFSET UNITYSDK_OFFSET(0x15B00F60)

inline static constexpr unsigned int AHCCNGFCLPA_TypeDefinitionIndex = 39242;

class AHCCNGFCLPA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCCNGFCLPA__CTOR_OFFSET))(this);
	}
};
