#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LGLBAMLIPAM__CTOR_OFFSET UNITYSDK_OFFSET(0x12E3FCE0)

inline static constexpr unsigned int LGLBAMLIPAM_TypeDefinitionIndex = 91109;

class LGLBAMLIPAM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGLBAMLIPAM__CTOR_OFFSET))(this);
	}
};
