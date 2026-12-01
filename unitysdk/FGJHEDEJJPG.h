#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FGJHEDEJJPG__CTOR_OFFSET UNITYSDK_OFFSET(0x140434F0)

inline static constexpr unsigned int FGJHEDEJJPG_TypeDefinitionIndex = 92559;

class FGJHEDEJJPG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJHEDEJJPG__CTOR_OFFSET))(this);
	}
};
