#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IFPGABECLMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1167B4E0)

inline static constexpr unsigned int IFPGABECLMK_TypeDefinitionIndex = 79095;

class IFPGABECLMK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFPGABECLMK__CTOR_OFFSET))(this);
	}
};
