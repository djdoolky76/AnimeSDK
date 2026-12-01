#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GHGMBHNNJCO__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA65B0)

inline static constexpr unsigned int GHGMBHNNJCO_TypeDefinitionIndex = 92908;

class GHGMBHNNJCO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHGMBHNNJCO__CTOR_OFFSET))(this);
	}
};
