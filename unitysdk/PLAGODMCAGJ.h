#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PLAGODMCAGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E1734F0)

inline static constexpr unsigned int PLAGODMCAGJ_TypeDefinitionIndex = 61201;

class PLAGODMCAGJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLAGODMCAGJ__CTOR_OFFSET))(this);
	}
};
