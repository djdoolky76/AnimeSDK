#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJODBLBCDCD.h"

#define JGMEFOOMGDE__CTOR_OFFSET UNITYSDK_OFFSET(0x147160C0)

inline static constexpr unsigned int JGMEFOOMGDE_TypeDefinitionIndex = 49186;

class JGMEFOOMGDE : public ::MJODBLBCDCD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGMEFOOMGDE__CTOR_OFFSET))(this);
	}
};
