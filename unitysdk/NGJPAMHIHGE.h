#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NGJPAMHIHGE__CTOR_OFFSET UNITYSDK_OFFSET(0x12E26D50)

inline static constexpr unsigned int NGJPAMHIHGE_TypeDefinitionIndex = 39442;

class NGJPAMHIHGE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJPAMHIHGE__CTOR_OFFSET))(this);
	}
};
