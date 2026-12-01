#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BBAHODDKNCB__CTOR_OFFSET UNITYSDK_OFFSET(0x146EC950)

inline static constexpr unsigned int BBAHODDKNCB_TypeDefinitionIndex = 96627;

class BBAHODDKNCB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBAHODDKNCB__CTOR_OFFSET))(this);
	}
};
