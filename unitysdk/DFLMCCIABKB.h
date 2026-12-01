#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DFLMCCIABKB__CTOR_OFFSET UNITYSDK_OFFSET(0x176565D0)

inline static constexpr unsigned int DFLMCCIABKB_TypeDefinitionIndex = 95440;

class DFLMCCIABKB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFLMCCIABKB__CTOR_OFFSET))(this);
	}
};
