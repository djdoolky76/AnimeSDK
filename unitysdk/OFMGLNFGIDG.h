#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OFMGLNFGIDG__CTOR_OFFSET UNITYSDK_OFFSET(0x195704B0)

inline static constexpr unsigned int OFMGLNFGIDG_TypeDefinitionIndex = 42488;

class OFMGLNFGIDG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFMGLNFGIDG__CTOR_OFFSET))(this);
	}
};
