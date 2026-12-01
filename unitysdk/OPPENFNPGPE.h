#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OPPENFNPGPE__CTOR_OFFSET UNITYSDK_OFFSET(0x15913560)

inline static constexpr unsigned int OPPENFNPGPE_TypeDefinitionIndex = 44114;

class OPPENFNPGPE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPENFNPGPE__CTOR_OFFSET))(this);
	}
};
