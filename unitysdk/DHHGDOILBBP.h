#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DHHGDOILBBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1441EE70)

inline static constexpr unsigned int DHHGDOILBBP_TypeDefinitionIndex = 75242;

class DHHGDOILBBP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHHGDOILBBP__CTOR_OFFSET))(this);
	}
};
