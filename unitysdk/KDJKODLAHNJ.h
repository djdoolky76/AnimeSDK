#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KDJKODLAHNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC4EA0)

inline static constexpr unsigned int KDJKODLAHNJ_TypeDefinitionIndex = 91268;

class KDJKODLAHNJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDJKODLAHNJ__CTOR_OFFSET))(this);
	}
};
