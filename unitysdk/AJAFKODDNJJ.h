#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AJAFKODDNJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D8F680)

inline static constexpr unsigned int AJAFKODDNJJ_TypeDefinitionIndex = 83747;

class AJAFKODDNJJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAFKODDNJJ__CTOR_OFFSET))(this);
	}
};
