#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ANMCFKMPIAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE8F4F0)

inline static constexpr unsigned int ANMCFKMPIAO_TypeDefinitionIndex = 74694;

class ANMCFKMPIAO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMCFKMPIAO__CTOR_OFFSET))(this);
	}
};
