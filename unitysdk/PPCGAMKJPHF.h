#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PPCGAMKJPHF__CTOR_OFFSET UNITYSDK_OFFSET(0x187A1220)

inline static constexpr unsigned int PPCGAMKJPHF_TypeDefinitionIndex = 60795;

class PPCGAMKJPHF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCGAMKJPHF__CTOR_OFFSET))(this);
	}
};
