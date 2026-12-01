#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KOEMOIIPEFN__CTOR_OFFSET UNITYSDK_OFFSET(0x159567A0)

inline static constexpr unsigned int KOEMOIIPEFN_TypeDefinitionIndex = 79288;

class KOEMOIIPEFN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEMOIIPEFN__CTOR_OFFSET))(this);
	}
};
