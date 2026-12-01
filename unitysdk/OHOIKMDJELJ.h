#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OHOIKMDJELJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0AB40)

inline static constexpr unsigned int OHOIKMDJELJ_TypeDefinitionIndex = 72554;

class OHOIKMDJELJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHOIKMDJELJ__CTOR_OFFSET))(this);
	}
};
