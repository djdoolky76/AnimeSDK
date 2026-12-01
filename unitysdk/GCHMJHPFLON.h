#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GCHMJHPFLON__CTOR_OFFSET UNITYSDK_OFFSET(0x1388E9F0)

inline static constexpr unsigned int GCHMJHPFLON_TypeDefinitionIndex = 77202;

class GCHMJHPFLON : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHMJHPFLON__CTOR_OFFSET))(this);
	}
};
