#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AGDMAFMIIFL__CTOR_OFFSET UNITYSDK_OFFSET(0x144AF040)

inline static constexpr unsigned int AGDMAFMIIFL_TypeDefinitionIndex = 60211;

class AGDMAFMIIFL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDMAFMIIFL__CTOR_OFFSET))(this);
	}
};
