#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGKCIMMOJGO.h"

#define ELEPHKBEPAA_LOIEGNLKMAB_OFFSET UNITYSDK_OFFSET(0x14466940)
#define ELEPHKBEPAA__CTOR_OFFSET UNITYSDK_OFFSET(0x14466C50)

inline static constexpr unsigned int ELEPHKBEPAA_TypeDefinitionIndex = 71935;

class ELEPHKBEPAA : public ::FGKCIMMOJGO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPHKBEPAA__CTOR_OFFSET))(this);
	}

	::System::Void LOIEGNLKMAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEPHKBEPAA_LOIEGNLKMAB_OFFSET))(this);
	}
};
