#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ANFIAPMDLDE__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAC890)

inline static constexpr unsigned int ANFIAPMDLDE_TypeDefinitionIndex = 63394;

class ANFIAPMDLDE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFIAPMDLDE__CTOR_OFFSET))(this);
	}
};
