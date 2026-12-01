#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AHJFIFIMDDG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C406F0)

inline static constexpr unsigned int AHJFIFIMDDG_TypeDefinitionIndex = 59041;

class AHJFIFIMDDG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJFIFIMDDG__CTOR_OFFSET))(this);
	}
};
